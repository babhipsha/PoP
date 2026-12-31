#include <stdio.h>

int main() {
    int rSize = 4, cSize = 4;
    int matrix[4][4] = {
        {1, 2, 3, 5},
        {7, 9, 10, 12},
        {16, 18, 10, 12},
        {7, 2, 1, 0}
    };
    // Sum all elements in an array
    int total = 0; // set total to 0 to start with
    // go through each row
    for (int row = 0; row < rSize; row++) {
        // go through each element on the current row
        for (int column = 0; column < cSize; column++) {
            // add the current element onto total
            total += matrix[row][column];
        }
    }
    // print out the total
    printf("Total is %d\n", total);
    return 0;
}