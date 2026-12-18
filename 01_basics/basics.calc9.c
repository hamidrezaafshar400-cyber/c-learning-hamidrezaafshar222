#include <stdio.h>

int main() {
    float num1, num2, result;
    char op;

    printf("Enter first number: ");
    if (scanf("%f", &num1) != 1) {
        printf("Error: Please enter a valid number.\n");
        return 1;
    }
    if (num1 < 0) {
        printf("Error: Number cannot be negative.\n");
        return 1;
    }

    printf("Enter operator (+, -, *, /): ");
    if (scanf(" %c", &op) != 1) {
        printf("Error: Please enter a valid operator.\n");
        return 1;
    }
    if (op != '+' && op != '-' && op != '*' && op != '/') {
        printf("Error: Invalid operator.\n");
        return 1;
    }

    printf("Enter second number: ");
    if (scanf("%f", &num2) != 1) {
        printf("Error: Please enter a valid number.\n");
        return 1;
    }
    if (num2 < 0) {
        printf("Error: Number cannot be negative.\n");
        return 1;
    }

    switch (op) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if (num2 == 0) {
                printf("Error: Division by zero is not allowed.\n");
                return 1;
            }
            result = num1 / num2;
            break;
    }

    printf("Result: %.2f %c %.2f = %.2f\n", num1, op, num2, result);

    return 0;
}
