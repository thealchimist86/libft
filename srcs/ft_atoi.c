
int ft_atoi(char *str) {
    int pos = 1;
    int ret_value = 0;


    while (*str == ' ')
        str++;


    if (*str == '-' || *str == '+') {
        if (*str == '-')
            pos = -1;
        str++;
    }

    while (*str >= '0' && *str <= '9') {
        ret_value = ret_value * 10 + (*str - '0');
        str++;
    }

    return ret_value * pos;
}

