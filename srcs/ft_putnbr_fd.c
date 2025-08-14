#include "libft.h"

void ft_putnbr_fd(int n, int fd){
    char *nbr_str = ft_itoa(n);
    while(*nbr_str){
        write(fd, nbr_str,1);
        nbr_str++;

        
    }
}