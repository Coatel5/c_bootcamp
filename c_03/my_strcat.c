#include <stddef.h>

char *my_strcat(char *dest, const char *src)
{
    size_t i = 0;
    size_t j = 0;

    /* Trouver la fin de dest */
    while (dest[i] != '\0') {
        i++;
    }

    /* Copier src à partir de la fin de dest */
    while (src[j] != '\0') {
        dest[i + j] = src[j];
        j++;
    }

    /* Terminer par '\0' */
    dest[i + j] = '\0';

    return dest;
}
