#include <stdio.h>

FILE *fp; // define a file pointer for the file

int main() {
    // open the file and assign its address to file pointer
    fp = fopen("mylist_input.txt", "r");

    int size = 10;
    double myList[size];

    printf("Read %d values from a file:\n", size);

    for (int i = 0; i < size; i++) {
        fscanf(fp, " %lf", &myList[i]);

        printf("myList[%d] = %.2lf\n", i, myList[i]);
    }

    fclose(fp);

    return 0;
}
