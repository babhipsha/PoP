#include <stdio.h>

int sum(int i1, int i2);
int multiply(int i1, int i2);
int subtract(int i1, int i2);
float divide(int i1, int i2);

int main() {

    printf("Sum from 1 to 10 is %d\n", sum(1, 10));
    printf("Sum from 20 to 30 is %d\n", sum(20, 30));
    printf("Sum from 35 to 45 is %d\n", sum(35, 45));

    printf("Multiplication of 10 and 5 is %d\n", multiply(10, 5));

    printf("Subtraction of 10 and 5 is %d\n", subtract(10, 5));

    printf("Division of 10 and 5 is %.2f\n", divide(10, 5));

    return 0;
}

// Sum function
int sum(int i1, int i2) {
    int sum = 0;
    for (int i = i1; i <= i2; i++)
        sum += i;
    return sum;
}

// Multiplication function
int multiply(int i1, int i2) {
    return i1 * i2;
}

// Subtraction function
int subtract(int i1, int i2) {
    return i1 - i2;
}

// Division function
float divide(int i1, int i2) {
    return (float)i1 / i2;
}