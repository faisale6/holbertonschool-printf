#include "main.h"

int print_c(va_list args, int i)
{
    printchar(va_arg(args, int));
    return (i + 1);
}

/**
 * printstring - Prints a string
 * @s: Pointer to the character array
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
 * printnum - Prints a signed decimal integer using recursion
 * @n: The integer to be printed
 *
 * Return: Number of characters printed, including the sign
 */
int printnum(va_list args, int i)
{
	int count = 0;
	unsigned int num;

	if (i < 0)
	{
		printchar('-');
		num = -(unsigned int)i;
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

int printnum(va_list args, int i)
{
	int count = 0;
	unsigned int num;
    unsigned int saved;

	if (i < 0)
	{
		printchar('-');
		num = -(unsigned int)i;
		i++;
	}
	else
	{
		num = i;
	}
    saved = num;
	while (num / 10)
    {
        num = num / 10;
        count++;
    }

    write(1,saved+,count);

	return (i + count);
}