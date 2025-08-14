#include "libft.h"



char *ft_strdup(const char *s){
    int len_s = ft_strlen(s);
    char *c_s = malloc(sizeof(char)*(len_s+1));
    if(!c_s) return NULL;
    ft_memcpy(c_s, s, len_s+1);
    return c_s;
}