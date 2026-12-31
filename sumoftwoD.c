#include <stdio.h>

int main() {
    int rSize = 3, cSize = 3;
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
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