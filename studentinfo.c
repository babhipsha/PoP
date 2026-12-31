#include <stdio.h>

int main() {
    char name[] = "John";
    int age = 20;
    float marks = 85.5;
    double percentage = 92.75;

    printf("===============================================\n");
    printf("          STUDENT INFORMATION\n");
    printf("===============================================\n");

    printf("%-25s : %s\n", "Name", name);
    printf("%-25s : %d\n", "Age", age);
    printf("%-25s : %.2f\n", "Marks", marks);
    printf("%-25s : %.2f\n", "Percentage", percentage);
    printf("%-25s : 100%%\n", "Completion");

    printf("===============================================\n");

    return 0;
}