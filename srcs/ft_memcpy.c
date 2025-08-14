#include "libft.h"



void *ft_memcpy(void *dest, const void *src, size_t n){
    unsigned char *pt_dest = (unsigned char*)dest;
    const unsigned char *pt_src = (const unsigned char*)src;
    if(dest==src) return dest;
    while(n--){
        *pt_dest = *pt_src;
        pt_dest++;
        pt_src++;
    }
    return dest;
}