#include "libft.h"



void *ft_memmove(void *dest, const void *src, size_t n){
    unsigned char *pt_dest = (unsigned char*)dest;
    const unsigned char *pt_src = (const unsigned char *)src; 
    
    if( dest < src || dest >= src + n){
        while(n--){
            *pt_dest = *pt_src;
            pt_dest++;
            pt_src++;
        }
       
    }else{
        pt_dest+=n-1;
        pt_src+=n-1;
        while(n--){
            *pt_dest = *pt_src;
            pt_dest--;
            pt_src--;
        }
    }
    return dest;


}