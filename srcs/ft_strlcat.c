#include "libft.h"


size_t ft_strlcat(char *dest, const char *src, size_t size) {
    size_t len_dest = 0, len_src = 0, i = 0;
    char *cp_dest = dest;
    const char *cp_src = src;

    while (len_dest < size && *cp_dest) {
        len_dest++;
        cp_dest++;
    }
    while (*cp_src) {
        len_src++;
        cp_src++;
    }

    if (len_dest >= size) {
        return size + len_src;
    }
    while (len_dest + i < size - 1 && src[i]) {
        dest[len_dest + i] = src[i];
        i++;
    }
    dest[len_dest + i] = '\0';

    return len_dest + len_src;
}
