#include "main.h"

/**
 * print_c - prints the char
 * @args: holds the next argument
 * @i: keeps track of the count
 *
 * Return: Number of characters printed
 */
int print_c(va_list args, int i)
{
    printchar(va_arg(args, int));
    return (i + 1);
}

/**
 * printstring - Prints a string
 * @args: Holds the next argument
 * @i: Tracks the number of characters printed
 *
 * Return: Number of characters printed
 */
int printstring(va_list args, int i)
{
	char *s;
	s = va_arg(args, char*);
	if (s == NULL)
	{
		s = "(null)";
	}
	while (*s != '\0')
	{
		printchar(*s);
		s++;
		i++;
	}
	return (i);
}

/**
 * printpercent - prints the % sign
 * @args: Holds the next argument
 * @i: Keeps track of the count
 *
 * Return: Number of characters printed
 */
int printpercent(va_list args, int i)
{
	(void)args;
	printchar('%');
	return (i + 1);
}

/**
 * printnum_rec - Prints a signed decimal integer using recursion
 * @num: Holds the number we are printing
 *
 * Return: Number of characters printed
 */
int printnum_rec(unsigned int num)
{
   int count = 0;

   if (num / 10)
	{
		count += printnum_rec(num / 10);
	}
	printchar((num % 10) + '0');
	return (count + 1);
}

/**
 * printnum - Prints a signed decimal integer using recursion
 * @args: Holds the next argument
 * @i: Keeps track of the count
 *
 * Return: Number of characters printed, starts the recursion function
 */
int printnum(va_list args, int i)
{
    int n = va_arg(args, int);
	unsigned int num;

	if (n < 0)
	{
		printchar('-');
		num = -(unsigned int)n;
		i++;
	}
	else
	{
		num = n;
	}
	return (i + printnum_rec(num));
}
