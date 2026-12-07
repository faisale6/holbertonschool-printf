#include "main.h"
#include <stdarg.h>
#include <stdlib.h>
#include <unistd.h>

/**
 * printchar - Prints a single character
 * @c: Character to be printed
 */
void printchar(char c)
{
	write(1, &c, 1);
}

/**
 * printstring - Prints a string
 * @s: Pointer to the character array
 * @j: Tracks the number of characters printed
 *
 * Return: Number of characters printed
 */
int printstring(char *s, int j)
{
	if (s == NULL)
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

/**
 * percentage - Prints a single percentage sign
 */
void percentage(void)
{
	printchar('%');
}

/**
 * printnum - Prints a signed decimal integer using recursion
 * @n: The integer to be printed
 *
 * Return: Number of characters printed, including the sign
 */
int printnum(int n)
{
	int count = 0;
	unsigned int num;

	if (n < 0)
	{
		printchar('-');
		num = -(unsigned int)n;
		count++;
	}
	else
	{
		num = n;
	}
	if (num / 10)
	{
		count += printnum(num / 10);
	}
	printchar((num % 10) + '0');
	count++;

	return (count);
}

/**
 * _printf - Produces formatted output
 * @format: Pointer to the format string
 *
 * Return: Number of characters printed, or -1 on invalid format
 */
int _printf(const char *format, ...)
{
	va_list args;
	unsigned int i = 0;
	int count = 0;

	if (format == NULL)
		return (-1);
	va_start(args, format);
	while (format[i] != '\0')
	{
		if (format[i] == '%' && format[i + 1] == '\0')
		{
			va_end(args);
			return (-1);
		}
		if (format[i] == '%' && format[i + 1] == 'c')
		{
			printchar(va_arg(args, int));
			count++;
			i++;
		}
		else if (format[i] == '%' && format[i + 1] == 's')
			count += printstring(va_arg(args, char *), 0), i++;
		else if (format[i] == '%' && format[i + 1] == '%')
			percentage(), count++, i++;
		else if (format[i] == '%' &&
			 (format[i + 1] == 'd' || format[i + 1] == 'i'))
			count += printnum(va_arg(args, int)), i++;
		else
		{
			printchar(format[i]);
			count++;
		}
		i++;
	}
	va_end(args);
	return (count);
}
