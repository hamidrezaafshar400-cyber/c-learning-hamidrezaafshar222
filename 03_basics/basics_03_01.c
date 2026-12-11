#include <stdio.h>

int main() {
    int a[5];
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        printf("num %d   =    ", i + 1);
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < 5; i++) {
        sum = a[i] + sum;
    }

    printf("sum:     %d\n", sum);
    printf("average:      %.2f\n", (float)sum / 5);

    return 0;
}
