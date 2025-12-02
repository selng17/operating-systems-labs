# Example 07 – Orphan Process

## Purpose
This example demonstrates an orphan process in Linux: when the parent process exits before the child, the child is adopted by init (PID 1).

## System Calls / Functions Used
- `fork()` – Creates a new child process.
- `getpid()` – Returns the process ID of the calling process.
- `getppid()` – Returns the parent process ID.
- `sleep()` – Pauses the child to observe the orphan status.
- `exit()` – Exits the parent process.

## How It Works
1. The program forks a child process.
2. Parent process immediately exits.
3. Child continues running, showing original parent PID.
4. After a delay, child prints its new parent PID (usually 1).

## How to Compile and Run
```bash
gcc main.c -o app
./app
