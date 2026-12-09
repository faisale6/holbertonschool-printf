#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <stdlib.h>
#include <unistd.h>

typedef struct letters
{
    char *let;
    int (*f)(va_list args, int i);
} letters_t;

int _printf(const char *format, ...);
void printchar(char c);
int printstring(va_list args, int i);
int printnum(va_list args, int i);
int (*get_letter_func(char s))(va_list, int);

#endif
