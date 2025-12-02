# Example 04 – dup() System Call

## Purpose
This example demonstrates duplicating a file descriptor using the `dup()` system call, which can be used for output redirection.

## System Calls / Functions Used
- `open()` – Opens or creates a file.
- `dup()` – Duplicates a file descriptor.
- `write()` – Writes data to a file descriptor.
- `close()` – Closes file descriptors.

## How It Works
1. The program opens `output.txt` in write-only mode.
2. `dup(fd)` duplicates the file descriptor of `output.txt`.
3. Using the new file descriptor, text is written to the file.
4. Both original and duplicated file descriptors are closed.

## How to Compile and Run
```bash
gcc main.c -o app
./app
