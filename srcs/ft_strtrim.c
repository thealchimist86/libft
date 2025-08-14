#include "libft.h"


char *ft_strtrim(char const *s1, char const *set){
    int len_set=ft_strlen(set), is_good = 1, len_ret =0, start = 0, finish =ft_strlen(s1)-1, pas_ret=0;
    // trim_left
    while(is_good){
        
        for(int i =0; i<len_set; i++){
            if(set[i]==s1[start]) {
                is_good=1;
                start++;
                break;
            }else{
                is_good=0;
            }
        }

    }
    //trim right
    is_good = 1;
    while(is_good){
        for(int i =0; i<len_set; i++){
            if(set[i]==s1[finish]) {
                is_good=1;
                finish--;
                break;
            }else{
                is_good=0;
            }
        }

    }
    len_ret = finish - start;
    char *ret_s = malloc(len_ret);
    for(int i=start; i<=finish; i++){
        ret_s[pas_ret] = s1[i];
        pas_ret++;
    }

    ret_s[pas_ret]='\0';
    return ret_s;

}


