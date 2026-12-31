#include <stdio.h>
int main() {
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
    printf("Total is %d \n", total);

    return 0;
}