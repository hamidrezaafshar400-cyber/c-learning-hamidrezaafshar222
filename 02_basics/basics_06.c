#include <stdio.h>

int main () {
    
    int i = 1;
    int sum = 0;
    
    while (i <= 20) {
        printf("%d,    ", i);
        
        sum = sum + i;
        i++;
    }
    
    printf("\n\n\n\n           sum =   %d", sum);
   
    return 0;
}
        
