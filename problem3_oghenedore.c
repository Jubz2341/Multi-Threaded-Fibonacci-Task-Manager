#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>
#include <time.h>

#define NUM_TASKS 10

long long fib_results[NUM_TASKS];

long long fib(int n) {
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}

void* compute_fib(void* args) {
    int id = *(int*)args;
    int fib_index = id + 10; 
    fib_results[id] = fib(fib_index);
    return NULL;
}

int main() {
    pthread_t t1[NUM_TASKS];
    int ids[NUM_TASKS];
    struct timespec start, end;
    clock_gettime(CLOCK_MONOTONIC, &start);

    for (int i = 0; i < NUM_TASKS; i++) {
        ids[i] = i;
        if (pthread_create(&t1[i], NULL, compute_fib, &ids[i]) != 0) {
            fprintf(stderr, "Failed to create thread %d\n", i);
            for (int j = 0; j < i; j++) pthread_join(t1[j], NULL);
            return 1;
        }
    }

    for (int i = 0; i < NUM_TASKS; i++) {
        pthread_join(t1[i], NULL);
    }

 
    for (int i = 0; i < NUM_TASKS; i++) {
        printf("Task %d: fib(%d) = %lld\n", i + 1, i + 10, fib_results[i]);
    }

    clock_gettime(CLOCK_MONOTONIC, &end);
    double seconds = (end.tv_sec - start.tv_sec) + (end.tv_nsec - start.tv_nsec) / 1e9;
    printf("Completed %d tasks in %.6f seconds\n", NUM_TASKS, seconds);
    if (seconds > 0) printf("Throughput: %.2f tasks/second\n", NUM_TASKS / seconds);
    return 0;
}
