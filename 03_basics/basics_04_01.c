#include <stdio.h>

int main() {
    int a[5];
    
    for(int i = 0; i < 5; i++){
    printf("num  %d  =   ", i + 1);
    scanf ("%d",&a[i]);
    }
    
    int maxim = a[0];
    
    for(int i = 0; i < 5; i++) {
        if(a[i] > maxim) {
            maxim = a[i];
        }
    }
    
    int minim = a[0];
    
    for ( int i = 0; i < 5; i++) {
        if(a[i] < minim) {
            minim = a[i];
        }
    }
    
    int sum = 0;
    for(int i = 0; i < 5; i++) {
        sum = a[i] +sum ;
    }
    printf(" sum    =   %d\n", sum);
    
    printf("maxim number  =  %d\n", maxim);
    printf ("minim number  =   %d\n", minim);
    
    return 0;
}
