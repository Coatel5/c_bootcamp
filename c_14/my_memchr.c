#include <stddef.h>   /* size_t, NULL */

void *my_memchr(const void *s, int c, size_t n)
{
    const unsigned char *p = (const unsigned char *)s;
    size_t i = 0;

    while (i < n) {
        if (p[i] == (unsigned char)c)
            return (void *)(p + i);
        i++;
    }

    return NULL;
}
