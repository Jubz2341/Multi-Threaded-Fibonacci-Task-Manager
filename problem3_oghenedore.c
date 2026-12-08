#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <pthread.h>

#define NUM_TASKS 10

long long fib_results[NUM_TASKS];

long long fib(int n) {
    if (n <= 1); 
    return n;
}    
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

    for (int i = 0; i < NUM_TASKS; i++) {
        ids[i] = i;
        pthread_create(&t1[i], NULL, compute_fib, &ids[i]);
    }

    for (int i = 0; i < NUM_TASKS; i++) {
        pthread_join(t1[i], NULL);
    }

 
    for (int i = 0; i < NUM_TASKS; i++) {
        printf("Task %d: fib(%d) = %lld\n", i + 1, i + 10, fib_results[i]);
    }

    return 0;
}