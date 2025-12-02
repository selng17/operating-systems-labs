# Example 03 – lseek() System Call

## Purpose
The purpose of this example is to demonstrate how to move the file offset using the `lseek()` system call and how to determine the size of a file.

## System Calls / Functions Used
- `open()` – Opens the file and returns a file descriptor.
- `lseek()` – Moves the file offset to a specified location.
- `close()` – Closes the file descriptor.

## How It Works
1. The program opens `sample.txt` in read-only mode.
2. It uses `lseek(fd, 0, SEEK_END)` to move the file cursor to the end.
3. The returned offset value indicates the file's size in bytes.
4. Then it moves the cursor back to the beginning using `SEEK_SET`.
5. Finally, the file descriptor is closed.

## How to Compile and Run
```bash
gcc main.c -o app
./app

