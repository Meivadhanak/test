#include <stdio.h>

int lengthOf(const char* str) {
    int count = 0;
    while (str[count] != '\0') {
        count++;
    }
    return count;
}

int main() {
    char fullName[100];

    printf("Enter your full name: ");
    fgets(fullName, sizeof(fullName), stdin);

    int i = 0;
    while (fullName[i] != '\0') {
        if (fullName[i] == '\n') {
            fullName[i] = '\0';
            break;
        }
        i++;
    }

    int size = lengthOf(fullName);
    printf("Number of characters in your name: %d\n", size);

    return 0;
}