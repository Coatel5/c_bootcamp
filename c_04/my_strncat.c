#include <stddef.h>

char *my_strncat(char *dest, const char *src, size_t n)
{
    size_t i = 0;
    size_t j = 0;

    /* Trouver la fin de dest */
    while (dest[i] != '\0') {
        i++;
    }

    /* Copier au plus n caractères de src */
    while (j < n && src[j] != '\0') {
        dest[i + j] = src[j];
        j++;
    }

    /* Toujours terminer par '\0' */
    dest[i + j] = '\0';

    return dest;
}
