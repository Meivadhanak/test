#include <stdio.h>
#include <ctype.h>  
void printInitials(const char* str) {
    int newWord = 1; 

    while (*str != '\0') {
        if (newWord && isalpha(*str)) {
            printf("%c.", toupper(*str)); 
            newWord = 0; 
        }

        if (*str == ' ') {
            newWord = 1; 
        }

        str++; 
    }

    printf("\n");
}

int main() {
    char text[] = "Aaa Bbb Ccc";

    printInitials(text); 
    printf("%s\n", text); 

    return 0;
}