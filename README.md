# Holberton School — Printf

## Description

This project is a custom implementation of the standard C library function `printf()`.

The `_printf()` function produces formatted output using variadic arguments and the `write()` system call.

The purpose of this project is to develop an understanding of variadic functions, pointers, function pointers, structures, recursion, string manipulation, format specifiers and modular programming in C.

## Function Prototype

```c
int _printf(const char *format, ...);
```

## Supported Format Specifiers

| Specifier | Description |
|---|---|
| `%c` | Prints a single character |
| `%s` | Prints a string |
| `%d` | Prints a signed decimal integer |
| `%i` | Prints a signed decimal integer |
| `%%` | Prints a percentage symbol |

## Project Files

| File | Description |
|---|---|
| `_printf.c` | Main implementation and format string processing |
| `get_letter_func.c` | Matches format specifiers with their corresponding helper functions |
| `print_func.c` | Contains the printing helper functions |
| `main.h` | Function prototypes, structure definition, libraries and header guards |
| `README.md` | Project documentation |

## Functions

| Function | Description |
|---|---|
| `_printf()` | Processes the format string and returns the total character count |
| `printchar()` | Prints a single character using `write()` |
| `print_c()` | Retrieves and prints a character |
| `printstring()` | Retrieves and prints a string |
| `printpercent()` | Prints a percentage symbol |
| `printnum()` | Retrieves a signed integer and handles negative numbers |
| `printnum_rec()` | Recursively prints the individual digits of an integer |
| `get_letter_func()` | Returns a pointer to the corresponding helper function |

## Structure

The project uses a structure to associate each supported format specifier with its corresponding helper function.

```c
typedef struct letters
{
    char *let;
    int (*f)(va_list args, int i);
} letters_t;
```

An array of structures is used as a lookup table:

```c
letters_t let[] = {
    {"c", print_c},
    {"s", printstring},
    {"d", printnum},
    {"i", printnum},
    {"%", printpercent},
    {NULL, NULL}
};
```

This allows `_printf()` to select and execute the appropriate helper function using function pointers, rather than requiring separate conditional statements for every format specifier.

## How It Works

1. `_printf()` receives a format string and a variable number of arguments.
2. The variadic argument list is initialised using `va_start()`.
3. The format string is traversed one character at a time.
4. When a percentage symbol is detected, the following character is passed to `get_letter_func()`.
5. The lookup function searches the array of structures and returns the corresponding function pointer.
6. The helper function is executed and updates the character count.
7. Normal characters and unsupported format specifiers are printed literally.
8. Once the format string has been processed, `va_end()` is called.
9. `_printf()` returns the total number of characters printed.

## Return Value

- Returns the total number of characters printed, excluding the terminating null byte.
- Returns `-1` if the format string is NULL.
- Returns `-1` if an incomplete format specifier is encountered at the end of the format string.

## Error Handling

- NULL format strings are checked before processing.
- NULL string arguments are printed as `(null)`.
- Unsupported format specifiers are printed literally.
- Incomplete format specifiers are detected.
- Negative integers are handled correctly.
- Unsigned integer arithmetic is used to handle `INT_MIN` without signed integer overflow.

## Compilation

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -I. _printf.c get_letter_func.c print_func.c main.c -o printf
```

A separate testing `main.c` file is required.

## Execution

```bash
./printf
```

## Usage Example

```c
#include "main.h"

int main(void)
{
    _printf("Hello %s!\n", "World");
    _printf("Character: %c\n", 'A');
    _printf("Age: %d\n", 22);
    _printf("Negative number: %i\n", -123);
    _printf("Progress: 100%%\n");

    return (0);
}
```

### Expected Output

```text
Hello World!
Character: A
Age: 22
Negative number: -123
Progress: 100%
```

## Concepts Used

- Variadic functions
- Pointers
- Function pointers
- Structures
- Arrays of structures
- Typedef
- Recursion
- String traversal
- Pointer arithmetic
- Pointer dereferencing
- Integer promotion
- Conditional statements
- Loops
- System calls
- Header guards
- Function prototypes
- Helper functions
- Format string parsing
- Modular programming
- Error handling

## Project Status

Completed.

All required format specifiers (`%c`, `%s`, `%d`, `%i` and `%%`) have been implemented.

The project uses a modular design with separate helper functions, an array of structures and function pointers to handle format specifiers.

## Authors

- Faisal El-Masri
- Sam Smith

Developed as part of the Holberton School Software Engineering program.
