#include <stdio.h>

int main() {
    float weight, height, height_inches, height_m, bmi;

    printf("Enter your weight in kg: ");
    scanf("%f", &weight);

    printf("Enter your height in cm: ");
    scanf("%f", &height);

    if (weight <= 0 || height <= 0) {
        printf("Invalid input! Enter positive values.\n");
        return 1;
    }

    height_inches = height / 2.54;
    height_m = height / 100.0;

    bmi = weight / (height_m * height_m);

    printf("Height in inches: %.2f\n", height_inches);
    printf("Your BMI is: %.2f\n", bmi);

    if (bmi < 18.5)
        printf("Underweight\n");
    else if (bmi < 25)
        printf("Normal\n");
    else if (bmi < 30)
        printf("Overweight\n");
    else
        printf("Obese\n");

    return 0;
}