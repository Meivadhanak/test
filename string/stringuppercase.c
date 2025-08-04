#include <stdio.h>
int countVowels(const char* str) {
    int count = 0;
    char ch;
    
    while (*str != '\0') {
        ch = *str;
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            count++;
        }
        str++;
    }

    return count;
}

int main() {
    int number = countVowels("who is the bEst?");
    printf("Number of vowels: %d\n", number);  

    return 0;
}