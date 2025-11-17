#include <stdio.h>
#include <stddef.h>
#include <assert.h>
#include <string.h>

char *my_strncpy(char *dest, const char *src, size_t n){
    size_t i = 0;

    for (i = 0; src[i] != '\0'; i++) {
        if ( i < n )
            dest[i] = src[i];
        else {
            dest[i] = '\0';
        }
    }
        dest[i] = '\0'; 
    return (dest);
}

