#include "libft.h"

char *ft_strrchr(const char *s, int c){
    char *ret_str=NULL;
    while(*s){
        if(*s==c){
            ret_str = (char*)s;
            s++;
        }

    }
    if((char)c=='\0') ret_str=(char*)s;
    return ret_str;

}