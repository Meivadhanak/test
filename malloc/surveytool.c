#include <stdio.h>
#include <stdlib.h>

int main() {
    int numRatings;
    printf("How many ratings will you enter? ");
    scanf("%d", &numRatings);

    int* ratings = (int*)malloc(numRatings * sizeof(int));
    
    if (ratings == NULL) {
        printf("Memory allocation failed.\n");
        return 1; 
    }

    for (int i = 0; i < numRatings; i++) {
        printf("Enter rating #%d: ", i + 1);
        scanf("%d", &ratings[i]);

        if (ratings[i] < 1 || ratings[i] > 10) {
            printf("Invalid rating. Must be between 1 and 10.\n");
            i--; 
        }
    }
    printf("\nRatings entered: ");
    for (int i = 0; i < numRatings; i++) {
        printf("%d ", ratings[i]);
    }
    printf("\n");

    free(ratings);
    
    return 0;
}