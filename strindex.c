#include <string.h>

int strindex(char *s, char *t)  /* return index of t in s, -1 if none */
{
    size_t i, n;

    n = strlen(t);
    for (i = 0; s[i] != '\0'; i++)
        if (strncmp(s + i, t, n) == 0)
            return (int) i;
    return - 1;
}


