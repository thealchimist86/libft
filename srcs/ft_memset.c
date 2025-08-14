#include "libft.h"

void *ft_memset(void *pointer, int value, size_t count){
    unsigned char *ptr = (unsigned char *)pointer;
    while(count--){
        *ptr =(unsigned char)value;
        ptr++;
    }
    
    return pointer;
}