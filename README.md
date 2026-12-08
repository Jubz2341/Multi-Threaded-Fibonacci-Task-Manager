# Multi-Threaded-Fibonacci-Task-Manager
This program implements a multi-threaded task manager that computes multiple Fibonacci numbers concurrently. Each Fibonacci task runs in its own thread. Although threads may complete in different orders, the program ensures results are displayed in the original order of the input tasks. Throughput statistics are collected to evaluate performance.

The program guarantees that final results are displayed in the same order as the input tasks, regardless of thread completion order. 

# Features 
- Multiple worker threads
- Concurrent Fibonacci calculations
- Ordered result presentation
- Throughput measurement
- Performance analysis

# Compilation 
gcc problem3_oghenedore.c -o problem3_oghenedore -pthread
