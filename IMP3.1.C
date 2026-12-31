/*
3.1 Change Case of Each Alphabet
Example:
Original string
The British College

Changed string
tHE bRITISH cOLLEGE
*/

#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[] = "The British College";

    int i;

    printf("Original String: %s\n", str);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = tolower(str[i]);
        }
        else if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = toupper(str[i]);
        }
    }

    printf("Changed Case: %s", str);

    return 0;
}
