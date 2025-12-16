#include <stddef.h>   /* NULL */

char *my_strrchr(const char *s, int c)
{
    char *last = NULL;

    while (*s) {
        if (*s == (char)c)
            last = (char *)s;
        s++;
    }

    /* Cas particulier : recherche du '\0' */
    if ((char)c == '\0')
        return (char *)s;

    return last;
}
