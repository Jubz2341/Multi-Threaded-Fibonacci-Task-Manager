# Multithreaded Fibonacci Task Manager

A C task manager that computes several Fibonacci tasks concurrently. Each calculation runs in its own thread, while the final results remain in the original task order.

## Features

- Concurrent Fibonacci calculations with multiple worker threads
- Ordered result presentation even when threads finish at different times
- Throughput statistics and performance analysis

## Build and run

Requires GCC and POSIX threads.

```bash
gcc problem3_oghenedore.c -o problem3_oghenedore -pthread
./problem3_oghenedore
```

## Example output

![Fibonacci task results](fib%20result.png)

[Read the written analysis](Written%20Analysis.pdf).


## Demo screenshot

Ten Fibonacci tasks, completion time and throughput.

![Multi Threaded Fibonacci Task Manager demo output](06-Multi-Threaded-Fibonacci-Task-Manager.webp)
