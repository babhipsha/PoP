/*
Question No. 2 – 2D Array (3 × 3 Matrix)
Task: Using the given matrix, perform four operations:
1. Print diagonal elements: 1, 7, 6
2. Print the 1st row.
3. Print the 2nd row.
4. Print the 1st column.
*/


#include <stdio.h>

#define R 3
#define C 3

int main()
{
    int x[R][C] = {
        {1, 2, 3},
        {5, 7, 9},
        {10, 9, 6}
    };

    int i, j;

    // 1. Print diagonal elements
    printf("Diagonal Elements: ");

    for (i = 0; i < R; i++)
    {
        printf("%d ", x[i][i]);
    }

    // 2. Print first row
    printf("\nFirst Row: ");

    for (j = 0; j < C; j++)
    {
        printf("%d ", x[0][j]);
    }

    // 3. Print second row
    printf("\nSecond Row: ");

    for (j = 0; j < C; j++)
    {
        printf("%d ", x[1][j]);
    }

    // 4. Print first column
    printf("\nFirst Column: ");

    for (i = 0; i < R; i++)
    {
        printf("%d ", x[i][0]);
    }

    return 0;
}
