# Example 10 – Threads in Linux (pthread_create)

## Purpose
This example demonstrates creating and managing threads in Linux using the `pthread` library.

## System Calls / Functions Used
- `pthread_create()` – Creates a new thread.
- `pthread_join()` – Waits for a thread to finish.
- `printf()` – Prints messages.

## How It Works
1. Two threads are created with `pthread_create()`, each running `thread_function`.
2. Each thread prints its own message.
3. `pthread_join()` ensures the main program waits for both threads to finish before exiting.
4. After both threads finish, main prints a final message.

## How to Compile and Run
```bash
gcc main.c -o app -pthread
./app

