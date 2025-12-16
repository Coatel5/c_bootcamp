#include <stddef.h>

char *my_strncpy(char *dest, const char *src, size_t n)
{
    size_t i = 0;

    /* Copie jusqu'à n caractères ou jusqu'au '\0' de src */
    while (i < n && src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }

    /* Si src est plus courte que n, on complète avec des '\0' */
    while (i < n) {
        dest[i] = '\0';
        i++;
    }

    return dest;
}
