#include <stdio.h>

int main() {
    
    int i = 0;    
     int a[5];
    int sum = 0;
    
    while ( i < 5 ) {
        printf("num  %d   =   ", i + 1);
        scanf("%d", &a[i]);
        i++;
    }
        i = 0;
        while(i < 5) {
            sum = a[i] + sum;
            i++;
        }
        printf("sum       =   %d\n", sum);
    printf("averag   =   %.2f\n", (float)sum / 5);

    return 0;
}
