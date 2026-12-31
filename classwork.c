#include <stdio.h>

int main() {
    int age;
    float height;
    int number;
    char name[50];

    // Rule 1: Ordinary variables need & in scanf()
    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your height: ");
    scanf("%f", &height);

    printf("Enter a number: ");
    scanf("%d", &number);

    // Rule 2: Character arrays do not need & with %s
    printf("Enter your name: ");
    scanf("%49s", name);

    // Rule 3: Initialization does not change the rule
    int marks = 10;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    // Display all information
    printf("\n--- Your Details ---\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Height: %.2f\n", height);
    printf("Number: %d\n", number);
    printf("Marks: %d\n", marks);

    return 0;
}