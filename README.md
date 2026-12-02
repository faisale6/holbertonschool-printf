# Holberton School — Printf

## Description

This project is a custom implementation of the standard C library function `printf()`.

The `_printf()` function produces formatted output using variadic arguments and the `write()` system call.

The purpose of this project is to develop an understanding of variadic functions, pointers, string manipulation, format specifiers and modular programming in C.

## Function Prototype

```c
int _printf(const char *format, ...);
```

## Supported Format Specifiers

| Specifier | Description |
|---|---|
| `%c` | Prints a single character |
| `%s` | Prints a string |
| `%%` | Prints a percentage symbol |

## Project Files

| File | Description |
|---|---|
| `_printf.c` | Main implementation and helper functions |
| `main.h` | Function prototypes and header guards |
| `README.md` | Project documentation |

## Helper Functions

| Function | Description |
|---|---|
| `printchar()` | Prints a single character |
| `printstring()` | Prints a string and returns its character count when the counter starts at zero |
| `percentage()` | Prints a percentage symbol |
| `_printf()` | Processes the format string and returns the character count |

## Compilation

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -I. _printf.c main.c -o printf
```

A separate testing `main.c` file is required.

## Usage Example

```c
#include "main.h"

int main(void)
{
    _printf("Hello %s!\n", "World");
    _printf("Character: %c\n", 'A');
    _printf("Progress: 100%%\n");

    return (0);
}
```

### Expected Output

```text
Hello World!
Character: A
Progress: 100%
```

## Concepts Used

- Variadic functions
- Pointers
- String traversal
- Conditional statements
- Loops
- System calls
- Helper functions
- Format string parsing

## Project Status

Currently under development. Basic format specifiers have been implemented. Additional testing, error handling and Betty style corrections are in progress.

## Authors

- Faisal El-Masri
- Sam Smith

Developed as part of the Holberton School Software Engineering program.