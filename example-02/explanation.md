# Example 02 – open() System Call

## Purpose
This example demonstrates how to open or create a file using the `open()` system call in Linux.

## System Calls / Functions Used
- `open()` – Opens or creates a file and returns a file descriptor.
- `close()` – Closes the file descriptor.

## How It Works
1. The program calls `open()` with the flags `O_WRONLY | O_CREAT`.
2. If the file does not exist, it will be created with permission `0644`.
3. If successful, `open()` returns a non-negative file descriptor.
4. The descriptor is printed and then closed using `close()`.

## How to Compile and Run
```bash
gcc main.c -o app
./app
