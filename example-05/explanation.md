# Example 05 – fork() System Call

## Purpose
This example demonstrates how to create a new process (child) using the `fork()` system call.

## System Calls / Functions Used
- `fork()` – Creates a new child process.
- `getpid()` – Returns the process ID of the calling process.
- `printf()` – Prints messages to standard output.

## How It Works
1. The program calls `fork()`.
2. If `fork()` returns 0 → the code is running in the child process.
3. If `fork()` returns a positive number → the code is running in the parent process; the return value is the PID of the child.
4. Both parent and child print their respective messages.

## How to Compile and Run
```bash
gcc main.c -o app
./app
