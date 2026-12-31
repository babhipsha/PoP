#include <stdio.h>

int sum(int start, int end) {
    int total = 0;

    for (int i = start; i <= end; i++) {
        total += i;
    }

    return total;
}

int main() {

    printf("Sum 1 = %d\n", sum(1, 10));
    printf("Sum 2 = %d\n", sum(20, 30));
    printf("Sum 3 = %d\n", sum(35, 45));

    return 0;
}