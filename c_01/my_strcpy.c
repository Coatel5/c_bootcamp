#include <stdio.h>
#include <stddef.h>
#include <assert.h>
#include <string.h>

char *my_strcpy(char *dest, const char *src){
    size_t i = 0;

    for (i = 0; src[i] != '\0'; i++) {
        dest[i] = src[i];
    }
        dest[i] = '\0'; 
    return (dest);
}

