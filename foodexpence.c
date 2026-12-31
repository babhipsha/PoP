#include <stdio.h>

int main()
{
    /* Declare variables for various expenses without assigning values */
    float foodExpenses, leisureExpenses, clothesExpenses, travel;

    const int ACCOMMODATION = 500;  // Define a constant
    float totalSpent;               // Variable for total expenses

    // Prompt the user to enter food expenses
    printf("\nEnter food expenses: ");
    scanf("%f", &foodExpenses);

    // Prompt the user to enter leisure expenses
    printf("\nEnter leisure expenses: ");
    scanf("%f", &leisureExpenses);

    // Prompt the user to enter clothes expenses
    printf("\nEnter clothes expenses: ");
    scanf("%f", &clothesExpenses);

    // Prompt the user to enter travel expenses
    printf("\nEnter travel expenses: ");
    scanf("%f", &travel);

    // Calculate the total expenditure
    totalSpent = foodExpenses + leisureExpenses
                 + clothesExpenses + ACCOMMODATION + travel;

    // Display the total expenditure
    printf("The total expenditure this month was %.2f\n", totalSpent);

    return 0;
}