#include <stdio.h>

#define MAX_LIMIT 1000 

int main() {
    float num1, num2, sum;

    
    printf("==============================\n");
    printf("      SIMPLE ADDER APP\n");
    printf("==============================\n\n");

   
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
    
    
    
    
    if (num1 > MAX_LIMIT) {
        
        printf("Error: Number is too large (max %d).\n", MAX_LIMIT);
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
    
    
    
    if (num2 > MAX_LIMIT) { 
    
        printf("Error: Number is too large (max %d).\n", MAX_LIMIT);
        return 1;
    }

    
    
    
    sum = num1 + num2;
    
    printf("\n------------------------------\n");
    printf("SUCCESS! The calculation is:\n");
    
   
    printf("%.2f + %.2f = %.2f\n", num1, num2, sum); 
    
    printf("------------------------------\n");

    return 0;
}
