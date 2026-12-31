/*Question 3: String Manipulation
Given:
"The British College"


You need to perform two operations:
1. Reverse the string.

*/


#include <stdio.h>
#include <string.h>

int main()
{
    char str[] = "The British College";

    int i, length;

    length = strlen(str);

    printf("Original String: %s\n", str);

    printf("Reversed String: ");

    for (i = length - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
    }

    return 0;
}
