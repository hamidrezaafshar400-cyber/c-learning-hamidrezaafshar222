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

int main() {
    float num1, num2, sum;

    printf("==============================\n");
    printf("      SIMPLE ADDER APP\n");
    printf("==============================\n\n");


    num1 = get_valid_number(1);
    num2 = get_valid_number(2);

    sum = num1 + num2;

  
    if (isinf(sum)) {
        printf("\nError: The sum is too large (Infinity)!\n");
        return 1;
    }
    
    

    printf("\n------------------------------\n");
    printf("SUCCESS! The calculation is:\n");
    printf("%.2f + %.2f = %.2f\n", num1, num2, sum); 
    printf("------------------------------\n");

    return 0;
}
