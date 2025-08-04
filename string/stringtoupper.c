#include <stdio.h>
#include <ctype.h>  

void toUpper(char* str) {
    while (*str != '\0') {
        *str = toupper(*str); 
        str++;
    }
}

int main() {
    char text[] = "Ronan is The Best!";
    toUpper(text);
    printf("%s\n", text); 

    return 0;
}