//---- Modifying a variable inside a function
#include <stdio.h>

void changeValue(int *ptr){
    *ptr =100;
}

int main(){
    int x = 10; 
    changeValue(&x);
    printf("%d\n", x);
    return 0;
}