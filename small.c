#include <stdio.h>

FILE *fp;

int main() {
    fp = fopen("mylist_input.txt", "r");

    if (fp == NULL) {
        printf("File not found!");
        return 1;
    }

    int size = 10;
    double myList[size];

    printf("Read %d values from a file:\n", size);

    for (int i = 0; i < size; i++) {
        fscanf(fp, "%lf", &myList[i]);
    }

    printf("The values read from the file are:\n");

    for (int i = 0; i < size; i++) {
        printf("%.2lf\n", myList[i]);
    }

    // Calculate the sum
    double total = 0;

    for (int i = 0; i < size; i++) {
        total += myList[i];
    }

    printf("The total is: %.1f\n", total);

    // Find the largest element
    double max = myList[0];

    for (int i = 1; i < size; i++) {
        if (myList[i] > max)
            max = myList[i];
    }

    printf("The maximum is %.1f\n", max);

    // Find the smallest element
    double min = myList[0];

    for (int i = 1; i < size; i++) {
        if (myList[i] < min)
            min = myList[i];
    }

    printf("The minimum is %.1f\n", min);

    fclose(fp);

    return 0;
}