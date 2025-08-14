#include "libft.h"


static int count_words(const char *s, char c) {
    int count = 0;
    int in_word = 0;
    while (*s) {
        if (*s != c && !in_word) {
            in_word = 1;
            count++;
        } else if (*s == c) {
            in_word = 0;
        }
        s++;
    }
    return count;
}

static int word_len(const char *s, char c) {
    int len = 0;
    while (s[len] && s[len] != c)
        len++;
    return len;
}

char **ft_split(char const *s, char c) {
    if (!s) return NULL;
    
    int words = count_words(s, c);
    char **ret = malloc(sizeof(char *) * (words + 1));
    if (!ret) return NULL;

    int i = 0;
    while (i < words) {
        while (*s == c)
            s++;  // skip separators
        int len = word_len(s, c);
        ret[i] = malloc(sizeof(char) * (len + 1));
        if (!ret[i]) {
            // en cas d'erreur malloc, free ce qui a été alloué avant
            while (i-- > 0) free(ret[i]);
            free(ret);
            return NULL;
        }
        for (int j = 0; j < len; j++)
            ret[i][j] = s[j];
        ret[i][len] = '\0';
        s += len;
        i++;
    }
    ret[words] = NULL;
    return ret;
}