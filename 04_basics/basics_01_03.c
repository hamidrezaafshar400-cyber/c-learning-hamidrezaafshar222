#include <stdio.h>

int main() {
    
    int x = 42;
    int *p = &x;
    
    printf (" value of x  = %d\n", x);
    printf (" address of x = %p\n", (void*)&x);
    
    printf (" value of p  = %p\n", (void*)p);  
    printf (" value at *p = %d\n", *p); 

    return 0;
}
