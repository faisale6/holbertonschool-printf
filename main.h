#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <stdlib.h>
#include <unistd.h>
/**
 * struct letters - Struct letters
 *
 * @let: The char
 * @f: The function associated
 */
typedef struct letters
{
    char *let;
    int (*f)(va_list args, int i);
} letters_t;

int _printf(const char *format, ...);
void printchar(char c);
int print_c(va_list args, int i);
int printpercent(va_list args, int i);
int printstring(va_list args, int i);
int printnum(va_list args, int i);
int printnum_rec(unsigned int num);
int (*get_letter_func(char s))(va_list, int);

#endif
