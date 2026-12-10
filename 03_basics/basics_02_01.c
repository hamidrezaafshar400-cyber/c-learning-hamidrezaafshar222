#include <stdio.h>

int main(void) {
    
    int a[5] = {10, 20, 30, 40, 50};

    int i = 0;
    int sum = 0;

    while (i < 5){
    
     printf("a[%d]=  %d \n", i , a[i]);
     sum = sum + a[i];
        i++;
    }
    
    printf ("sum=%d" , sum);
    return 0;
}
