#include <stdio.h>

int main() {

    int sum1 = 0, sum2 = 0, sum3 = 0;

    for (int i = 1; i <= 10; i++) {
        sum1 += i;
    }

    for (int i = 20; i <= 30; i++) {
        sum2 += i;
    }

    for (int i = 35; i <= 45; i++) {
        sum3 += i;
    }

    printf("Sum 1 = %d\n", sum1);
    printf("Sum 2 = %d\n", sum2);
    printf("Sum 3 = %d\n", sum3);

    return 0;
}