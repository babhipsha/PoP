#include <stdio.h>

int main() {
    int size = 5;
    double numbers[5] = {10, 20, 30, 40, 50};
    double sum = 0, average;
    int count = 0;

    // Calculate the average
    for (int i = 0; i < size; i++) {
        sum = sum + numbers[i];
    }
    average = sum / size;
    count = 0;
    for (int i = 0; i < size; i++) {
        if (numbers[i] > average) {
            count++;
        }
    }
    printf("The average is: %.2f\n", average);
    printf("Numbers greater than average: %d\n", count);
    return 0;
}