#include <stdio.h>

int main() {
    FILE *fp;
    char text [100];

    fp = fopen("students.txt", "w");

    if (fp == NULL) {
        printf("ERROR opening file\n");
        return 1;
    }

    fprintf(fp, "Ram is 20 years old\n");
    fprintf(fp, "Sita is 21 years old\n");

    fclose(fp);

    printf("Data written successfully.\n");

    fp = fopen("students.txt", "r");

    if (fp == NULL) {
        printf("ERROR opening file\n");
        return 1;
    }
    printf("Reading data from file:\n");
    while (fgets(text, sizeof(text), fp) != NULL) {
        printf("%s", text);
    }
    fclose(fp);
    return 0;
}