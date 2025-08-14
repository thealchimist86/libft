#include "libft.h"


void *ft_memchr(const void *s, int c, size_t n){
    size_t i =0;
    const unsigned char *pt_s = (const unsigned char*)s;
    unsigned char uc = (unsigned char)c;
    while(i < n ){
        if(pt_s[i] == uc) return (void *)(pt_s+i) ;
        i++;
    }
    return NULL;

}