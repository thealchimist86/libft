#include "libft.h"

char *ft_strncpy(char *dest, const char *src, size_t n)
{
    char *cp_dest = dest;
    size_t i = 0;

    while (i < n && *src != '\0')
    {
        *cp_dest++ = *src++;
        i++;
    }
    while (i < n)
    {
        *cp_dest++ = '\0';
        i++;
    }
    return dest;
}