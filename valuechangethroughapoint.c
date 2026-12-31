//Changing the value through a pointer

#include <stdio.h>

int main(){
    int marks =70;
    int *ptr = &marks; 

    printf("Before: %d\n", marks);

    *ptr =95;

    printf("After: %d\n", marks);

    return 0;
    
}
