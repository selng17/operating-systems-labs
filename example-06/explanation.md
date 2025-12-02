# Example 06 – wait() System Call

## Purpose
This example demonstrates how a parent process waits for a child process to finish using the `wait()` system call.

## System Calls / Functions Used
- `fork()` – Creates a new child process.
- `wait()` – Makes the parent process wait until any child process finishes.
- `WEXITSTATUS()` – Extracts the exit status of the child.
- `sleep()` – Simulates work in the child.
- `printf()` – Prints messages.

## How It Works
1. The program forks a child process.
2. The child executes some code, sleeps 2 seconds, then exits.
3. The parent calls `wait(&status)` to wait for the child to finish.
4. After child finishes, parent prints the child's exit status.

## How to Compile and Run
```bash
gcc main.c -o app
./app
