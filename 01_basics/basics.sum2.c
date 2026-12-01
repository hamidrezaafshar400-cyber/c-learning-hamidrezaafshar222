#include <stdio.h>

int main() {
    int num1, num2, sum;

    printf("Enter first number: ");
    if (scanf("%d", &num1) != 1) {
        printf("Error: Please enter a valid integer.\n");
        return 1;
    }

    printf("Enter second number: ");
    if (scanf("%d", &num2) != 1) {
        printf("Error: Please enter a valid integer.\n");
        return 1;
    }

    sum = num1 + num2;
    printf("The sum is: %d\n", sum);

    return 0;
}
