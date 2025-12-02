# Example 09 – execl() System Call (Process Image Replacement)

## Purpose
This example demonstrates replacing the current process image with another program using the `execl()` system call.

## System Calls / Functions Used
- `execl()` – Replaces the current process image with a new program.
- `getpid()` – Prints the process ID.
- `printf()` – Prints messages.
- `perror()` – Prints error if execl fails.
- `exit()` – Exits program on error.

## How It Works
1. The program prints its current PID.
2. `execl("/bin/ls", "ls", "-l", NULL)` replaces the current process image with `ls -l`.
3. After execl(), the original program no longer runs.
4. If execl fails, an error message is printed.

## How to Compile and Run
```bash
gcc main.c -o app
./app
