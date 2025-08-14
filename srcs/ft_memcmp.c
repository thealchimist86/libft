#include "libft.h"


int ft_memcmp(const void *s1, const void *s2, size_t n){
    size_t i =0;
    const unsigned char *pt_s1 = (const unsigned char *)s1;
    const unsigned char *pt_s2 = (const unsigned char *)s2;
    while(i<n){
        if(*pt_s1!=*pt_s2) return (*pt_s1-*pt_s2);
        pt_s1++;
        pt_s2++;
        i++;
    }
    return 0;
}