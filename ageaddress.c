#include<stdio.h>
int main()
{
    int age = 10 ;
    char name[5] = "Ram";

    printf("Age valuue: %d \n", age);
    printf("Age address: %p \n", (void*)&age);
    printf("Name: %s \n", name);
    printf("Name address: %p \n", (void*)name);
    printf("first character address: %p \n", (void*)&name[0]);

    return 0;
}