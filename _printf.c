#include "main.h"


/**
 * printchar - Prints a single character
 * @c: Character to be printed
 */
void printchar(char c)
{
	write(1, &c, 1);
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
	int (*func)(va_list, int);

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
		if (format[i] == '%')
		{
           func = get_letter_func(format[i + 1]);
		   if (func != NULL)
		   {
			 count = func(args, count);
			 i++;
		   }
		   else 
		   {
			printchar(format[i]);
			count++;
		   }
		} 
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
