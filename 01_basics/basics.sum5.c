#include <stdio.h>

int main() {
    float num1, num2, sum;

    
    printf("Enter first number: ");
    if (scanf("%f", &num1) != 1) {
        printf("Error: Please enter a valid number.\n");
        getchar(); 
        return 1;
    }
    if (num1 < 0) {
        printf("Error: Number cannot be negative.\n");
        return 1;
    }

    
    printf("Enter second number: ");
    if (scanf("%f", &num2) != 1) {
        printf("Error: Please enter a valid number.\n");
        getchar();
        return 1;
    }
    if (num2 < 0) {
        printf("Error: Number cannot be negative.\n");
        return 1;
    }

    
    sum = num1 + num2;
    printf("The sum is: %.2f\n", sum); 

    return 0;
}
