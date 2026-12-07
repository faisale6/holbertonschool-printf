#include "main.h"
#include <stdarg.h>
#include <stdlib.h>
#include <unistd.h>

/**
 * printchar - a function that specifies %c
 * @c: reference character passed into it.
 *
 */

void printchar(char c) { write(1, &c, 1); }

/**
 * printstring - a function that specifies %s
 * @s: pointer to character array
 * @j: tracks amount of characters printed
 *
 * Return: number of characters printed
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
void percentage(void) { printchar('%'); }

/**
 * printnum - Prints a signed decimal integer using recursion
 * @n: The integer to be printed
 *
 * Return: The total number of characters printed, including the sign
 */
int printnum(int n)
{
	int count = 0;
	unsigned int num;

	if (n < 0)
	{
		printchar('-');
		num = -n;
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
 * _printf - a function that produces output
 * @format: pointer to the format string
 * @...: Accepts a variable number of arguments
 *
 * Return: the number of characters printed
 */
int _printf(const char *format, ...)
{
	va_list args;
	unsigned int i = 0;
	int count = 0;
	char c;
	char *s;
	int n;

	if (format == NULL)
	{
		return (-1);
	}

	va_start(args, format);

	while (format[i] != '\0')
	{
		if (format[i] == '%' && format[i + 1] == 'c')
		{
			c = va_arg(args, int);
			printchar(c);

			i++;
			count++;
		}

		else if (format[i] == '%' && format[i + 1] == 's')
		{
			s = va_arg(args, char *);
			count += printstring(s, 0);
			i++;
		}
		else if (format[i] == '%' && format[i + 1] == '%')
		{
			percentage();
			i++;
			count++;
		}
		else if (format[i] == '%' && format[i + 1] == '\0')
		{
			va_end(args);
			return (-1);
		}
		else if ((format[i] == '%' && format[i + 1] == 'd') ||
			 (format[i] == '%' && format[i + 1] == 'i'))
		{
			n = va_arg(args, int);
			count += printnum(n);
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
