#include <stdio.h>
int main() {
float radius, area;
const float PI = 3.14159;

printf("Enter a number for radius: \n");
scanf("%f", &radius);
area = radius * radius * PI;

printf("The area for the circle of radius %.f ", 
		radius);

printf("is %.2f \n", area);

}