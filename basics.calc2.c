#include <stdio.h>
#include <stdlib.h>
#include <math.h>

const float MAX_LIMIT = 1000.0;


float get_valid_number(int number_order) {
    float num;
    printf("Enter number %d: ", number_order);
    
    

    if (scanf("%f", &num) != 1) {
        printf("Error: Please enter a valid number.\n");
        getchar();
        exit(1);
    }
    
    

    if (num < 0) {
        printf("Error: Number cannot be negative.\n");
        exit(1);
    }
    
    

    if (num > MAX_LIMIT) {
        printf("Error: Number is too large (max %.0f).\n", MAX_LIMIT);
        exit(1);
    }



    return num;
}




char get_operation(void) {
    char op;
    printf("\nChoose an operation:\n");
    printf("  + : Addition\n");
    printf("  - : Subtraction\n");
    printf("  * : Multiplication\n");
    printf("  / : Division\n");
    printf("Your choice: ");
    
    
    

   
    scanf(" %c", &op);

    if (op != '+' && op != '-' && op != '*' && op != '/') {
        printf("Error: Invalid operation '%c'.\n", op);
        exit(1);
    }
    return op;
}

int main() {
    float num1, num2, result;
    char op;

    printf("==============================\n");
    printf("       CALCULATOR APP\n");
    printf("==============================\n\n");

   
    op = get_operation();

    num1 = get_valid_number(1);
    num2 = get_valid_number(2);

    
    
    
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
                printf("\nError: Division by zero is not allowed!\n");
                return 1;
            }
            result = num1 / num2;
            break;
        default:
            printf("Unknown operation.\n");
            return 1;
    }

    
    if (isinf(result)) {
        printf("\nError: The result is too large (Infinity)!\n");
        return 1;
    }

    
    
    
    printf("\n------------------------------\n");
    printf("SUCCESS! The calculation is:\n");
    printf("%.2f %c %.2f = %.2f\n", num1, op, num2, result);
    printf("------------------------------\n");

    return 0;
}
