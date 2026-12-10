#include "main.h"

/**
 * get_letter_func - Checks the letter after %
 * @s: The char that we are checking after &
 *
 * Return: A function if s = any of the letters otherwise return NULL
 */
int (*get_letter_func(char *s))(va_list, int)
{
    letters_t let[] = {
        {"c", printchar},
        {"s", printstring},
        {"d", printnum},
        {"i", printnum},
        {"%", printpercent},
        {NULL, NULL}
    };
    int i;
    i = 0;
    while (let[i].let != NULL)
    {
      if (let[i].let[0] == s)
      {
        return(let[i].f);
      }
      i++;
    }
    return (NULL);
}
