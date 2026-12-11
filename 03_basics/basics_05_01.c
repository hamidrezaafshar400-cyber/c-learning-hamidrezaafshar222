#include <stdio.h>

int main() {
    int a[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("num %d = ", i + 1);
        scanf("%d", &a[i]);
    }

    int maxim = a[0];
    int minim = a[0];
    int sum = 0;

    for (i = 0; i < 5; i++) {
        if (a[i] > maxim) {
            maxim = a[i];
        }
        if (a[i] < minim) {
            minim = a[i];
        }
        sum += a[i];
    }

    printf("sum = %d\n", sum);
    printf("maxim number = %d\n", maxim);
    printf("minim number = %d\n", minim);

    return 0;
}
