#include <stdio.h>

int main() {
    int a[5];
    int i = 0;

    while (i < 5) {
        printf("num %d = ", i + 1);
        scanf("%d", &a[i]);
        i++;
    }

    int maxim = a[0];
    int minim = a[0];
    int sum = 0;

    i = 0;

    while (i < 5) {
        if (a[i] > maxim) {
            maxim = a[i];
        }

        if (a[i] < minim) {
            minim = a[i];
        }

        sum = sum + a[i];
        i++;
    }

    printf("sum = %d\n", sum);
    printf("maxim number = %d\n", maxim);
    printf("minim number = %d\n", minim);

    return 0;
}
