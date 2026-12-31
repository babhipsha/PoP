#include<stdio.h>
int main() {
int count = 0;
char name[20];
while (count < 100) {
    printf("Please enter your name: \n");
    scanf("%s", name);
    printf("Hello %s\n", name);
    printf("Welcome to C! \n");
    count++;
}
return 0;
}
