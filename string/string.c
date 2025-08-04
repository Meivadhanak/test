#include <stdio.h>

int lengthOf(const char* str) {
    int count = 0;
    while (str[count] != '\0') {
        count++;
    }
    return count;
}


int main() {
    int size = lengthOf("abcd"); // size = 4
    printf("Length: %d\n", size);
    return 0;
}