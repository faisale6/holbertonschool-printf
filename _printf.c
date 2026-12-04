#include <stdarg.h> /* Variadic Functions*/
#include <unistd.h> /* File_io such as write(), etc..*/
#include <stdlib.h> /* Standard library*/
#include "main.h" 

/**
 * printchar - a function that specifies %c
 * @c: reference character passed into it.
 * 
 */

void printchar(char c)
{
    write(1, &c, 1);
}

/**
 * printstring - a function that specifies %s
 * @s: pointer to character array
 * @j: tracks amount of characters printed
 * 
 * Return: number of characters printed
 */
int printstring(char * s, int j)
{
    if (s == NULL) /*checks if s is null. to prevent accessing invalid memory*/
    {
        s = "(null)";
    }
    while (*s != '\0')
    {
        printchar(*s);
        s++;
        j++; 
    }
    return (j);
}

void percentage(void)
{
printchar('%'); 
}

int printnum(int n)
{
  int count = 0;
  unsigned int num;
   if(n < 0)
   {
     printchar('-');
     num = -n;
     count++;
   } else 
   {
     num = n;
   }
   if(num /10)
   {
     count+= printnum(num /10);
   }
   printchar((num % 10) + '0');
   count++;

   return (count);
}
/**
 * _printf - a function that produces output 
 * @format: pointer to the format string
 * @...: Accepts a variable number of arguments
 * 
 * Return: the number of characters printed
 */
int _printf(const char *format, ...)
{
va_list args;
unsigned int i = 0; /* Current position in format string*/
int count = 0; /* Number of characters printed*/
char c; /* Stores a character*/
char *s;
int n;
/* ensures the pointer is valid so that it is not NULL*/
if (format == NULL)
{
    return (-1); /* -1 means pointer is not valid*/
}

va_start(args, format);
/* Goes through the format string until it reaches the null terminator*/
while (format[i] != '\0')
{
    if (format[i] == '%' && format[i + 1] == 'c') /* detect %c specifier*/
    {
    c = va_arg(args, int); /* retrieves the character and store it in c*/
    printchar(c); /* prints the character retreived from variadic argument list*/
    i++; /* to help process both % and c*/
    count++; /*increase count*/
    }

    else if (format[i] == '%' && format[i + 1] == 's')
    {
        s = va_arg(args, char *);
      count+= printstring(s, 0); /*adds number of characters it prints to count*/
        i++; /*moves index to next position*/
    }
    else if (format[i] == '%' && format[i + 1] == '%')
    {
        percentage(); /*executes helper function*/
        i++; /*help with both %%*/
        count++; /* only 1 character printed*/
    }
    else if (format[i] == '%' && format[i + 1] == '\0')
    {
        va_end(args); /* cleans up the arguments*/
        return (-1);  /*detects incomplete format specifier*/
    }
    else if ((format[i] == '%' && format[i + 1] == 'd') 
         || (format[i] == '%' && format[i + 1] == 'i'))
    {
       n = va_arg(args, int);
       count+= printnum(n);
       i++;
    }
    else
    {
     write(1, &format[i], 1); 
     count++;
    }

    i++;
}
va_end(args);
return (count);
}

