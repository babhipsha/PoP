#include <stdio.h>

int main() {
    int age = 20;
    unsigned int count = 25;
    float height = 5.8;
    double price = 99.99;
    char grade = 'A';
    char name[] = "Abhipsha";
    int number = 255;

    printf("====================================\n");
    printf("C FORMAT SPECIFIERS\n");
    printf("====================================\n\n");

    printf("%-25s : %d\n", "Signed integer (%d)", age);
    printf("%-25s : %u\n", "Unsigned integer (%u)", count);
    printf("%-25s : %f\n", "Float (%f)", height);
    printf("%-25s : %.2f\n", "Double (%f)", price);
    printf("%-25s : %c\n", "Character (%c)", grade);
    printf("%-25s : %s\n", "String (%s)", name);
    printf("%-25s : %x\n", "Hexadecimal (%x)", number);
    printf("%-25s : %X\n", "Hexadecimal (%X)", number);
    printf("%-25s : %o\n", "Octal (%o)", number);
    printf("%-25s : %p\n", "Pointer (%p)", (void *)&age);
    printf("%-25s : %%\n", "Percent sign (%%)");

    printf("====================================\n");

    return 0;
}