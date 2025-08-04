#include <stdio.h>

void reverseString(char* str) {
    int start = 0;
    int end = 0;

    while (str[end] != '\0') {
        end++;
    }

    end--; 
    while (start < end) {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;

        start++;
        end--;
    }
}

int main() {
    char text[] = "CADT";
    reverseString(text);
    printf("%s\n", text);  

    return 0;
}