#include <stdio.h>
int main() {
    int matrix[4][4];
    printf("Enter 4 rows and 4 columns:\n");
    for (int row = 0; row < 4; row++) {
        for (int column = 0; column < 4; column++) {
            scanf("%d", &matrix[row][column]);
        }
    }
    printf("\nThe matrix is:\n");
    for (int row = 0; row < 4; row++) {
        for (int column = 0; column < 4; column++) {
            printf("%d\t", matrix[row][column]);
        }
        printf("\n");
    }
    return 0;
}