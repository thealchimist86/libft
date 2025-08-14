#include "libft.h"


void *ft_calloc(size_t nbelem, size_t size){
    
    void *ret = malloc(size* nbelem);
    if(!ret) return NULL;
    unsigned char *ptr =(unsigned char *)ret;
    size_t i=0;
    while(i<nbelem*size){
        *ptr = 0;
        ptr++;
        i++;
    }
    return ret;
}