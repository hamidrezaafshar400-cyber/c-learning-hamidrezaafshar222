#include <stdio.h>

int main() {
        
        int a[5] = {10, 20, 30, 40, 50};
        
    int sum = 0;
    
    for(int i = 0; i < 5; i++) {
        
        printf("a[%d] = %d\n", i,a[i]);
        
        sum = sum + a[i];
        
    }
    
    printf("sum = %d\n" ,sum);
    
    return 0;
}
    
