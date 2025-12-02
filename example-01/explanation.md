# Example 01 – read() and write() System Calls

## Purpose
The purpose of this program is to demonstrate low-level file I/O operations in Linux using the read() and write() system calls.

## System Calls / Functions Used
- `open()` – Opens a file and returns a file descriptor.
- `read()` – Reads data from a file into a buffer.
- `write()` – Writes data to a file descriptor (stdout in this example).
- `close()` – Closes the file descriptor.

## How It Works
1. The program opens a file named `input.txt` using `open()`.
2. It reads the contents of the file into a buffer using `read()`.
3. The buffer is then written to the terminal using `write()`.
4. Finally, the file descriptor is closed.

## How to Compile and Run
```bash
gcc main.c -o app
./app
