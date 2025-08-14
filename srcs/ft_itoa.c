#include "libft.h"



char *ft_itoa(int n){
    int is_neg = 0;
    if(n<0) {
        is_neg=1;
        n*=-1;
    }
    int cp_n = n;
    int len_n = 1+is_neg;
    
    while(cp_n/10!=0){
        len_n++;
        cp_n/=10;
    }
   
    char *itoa =malloc(sizeof(char)*len_n+1);
    if(is_neg) itoa[0]='-';
    for (int i = len_n-1; i>=is_neg; i--){
        itoa[i]='0' +(n%10);
        n/=10;
    }
    itoa[len_n+1]='\0';
    return itoa;
   
}

