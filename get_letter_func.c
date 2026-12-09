#include "main.h"


int (*get_letter_func(char *s))(va_list, int)
{
    letters_t let[] = {
        {"c", printstring},
        {"s", printstring},
        {"d", printnum},
        {"i", printnum},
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
