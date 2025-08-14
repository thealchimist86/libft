#include "libft.h"


char *ft_strjoin(char const *s1, char const *s2)
{
    size_t len_s1;
    size_t len_s2;
    char *ret_s;

    if (!s1 || !s2)
        return NULL;

    len_s1 = ft_strlen(s1);
    len_s2 = ft_strlen(s2);

    ret_s = malloc(sizeof(char) * (len_s1 + len_s2 + 1));
    if (!ret_s)
        return NULL;

    ft_memcpy(ret_s, s1, len_s1);
    ft_memcpy(ret_s + len_s1, s2, len_s2 + 1); 

    return ret_s;
}