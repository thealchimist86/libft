#include "libft.h"


char *ft_strnstr(const char *haystack, const char *needle, size_t len) {
    if (*needle == '\0')
        return (char *)haystack;

    const char *h = haystack;
    size_t i = 0;

    while (i < len && *h != '\0') {
        const char *c_h = h;
        const char *c_n = needle;
        size_t j = i;

        
        while (j < len && *c_h != '\0' && *c_h == *c_n) {
            c_h++;
            c_n++;
            j++;
        }

        
        if (*c_n == '\0')
            return (char *)h;

        h++;
        i++;
    }
    return NULL;
}