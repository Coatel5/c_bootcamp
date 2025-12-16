#include <stddef.h>   /* size_t */

void *my_memmove(void *dest, const void *src, size_t n)
{
    unsigned char       *d = (unsigned char *)dest;
    const unsigned char *s = (const unsigned char *)src;
    size_t i;

    if (d == s || n == 0)
        return dest;

    if (d < s) {
        /* Copie en avant */
        for (i = 0; i < n; i++) {
            d[i] = s[i];
        }
    } else {
        /* Copie en arrière (évite d'écraser src quand overlap) */
        for (i = n; i > 0; i--) {
            d[i - 1] = s[i - 1];
        }
    }

    return dest;
}
