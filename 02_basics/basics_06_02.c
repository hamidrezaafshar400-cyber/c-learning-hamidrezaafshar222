#include <stdio.h>

int main() {

    int sum = 0;

    for (int i = 1; i <= 20; i++) {
        printf("%d,    ", i);

        sum = sum + i;
    }

    printf("\n\n\n\n     sum = %d", sum);

    return 0;
}
