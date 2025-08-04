#include <stdio.h>

int my_strlen(const char *s) {
    int length = 0;
    while (s[length] != '\0') {
        length++;
    }
    return length;
}

int my_strcmp(const char *s1, const char *s2) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            return s1[i] - s2[i];
        }
        i++;
    }
    return s1[i] - s2[i];
}

int main() {

    printf("Compare 'apple' vs 'apple' => %d\n", my_strcmp("apple", "apple"));     
    printf("Compare 'apple' vs 'apricot' => %d\n", my_strcmp("apple", "apricot")); 
    printf("Compare 'banana' vs 'apple' => %d\n", my_strcmp("banana", "apple"));     
    printf("Compare '' vs '' => %d\n", my_strcmp("", ""));                          
    printf("Compare 'a' vs '' => %d\n", my_strcmp("a", ""));                 
    printf("Compare '' vs 'a' => %d\n", my_strcmp("", "a"));                       

    return 0;
}