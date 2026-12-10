#include <stdio.h>

int main(void) {
    int numbers[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("Enter a number: ");
        scanf("%d", &numbers[i]);
    }

    printf("The numbers are:\n");

    for (i = 0; i < 5; i++) {
        printf("%d\n", numbers[i]);
    }

    return 0;
}
