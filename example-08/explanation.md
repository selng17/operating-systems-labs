# Example 08 – Zombie Process

## Purpose
This example demonstrates a zombie process in Linux: a child process that has finished execution but still has an entry in the process table because the parent did not call `wait()`.

## System Calls / Functions Used
- `fork()` – Creates a child process.
- `getpid()` – Returns the process ID.
- `exit()` – Child exits immediately.
- `sleep()` – Parent sleeps to give time to observe zombie.
- `printf()` – Prints messages.

## How It Works
1. A child process is created using `fork()`.
2. The child exits immediately.
3. The parent process does not call `wait()`.
4. During the parent sleep period, the child process is a zombie.
5. Observing `ps -el` shows the child with status “Z”.

## How to Compile and Run
```bash
gcc main.c -o app
./app
