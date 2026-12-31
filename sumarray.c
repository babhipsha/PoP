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
    double total = 0;
    for (int i = 0; i < size; i++) {
        total += myList[i];
    }
    printf("The total is: %.1f\n", total);
    fclose(fp);
    return 0;
}