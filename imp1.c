/* You need to know five operations:
1. File create
2. File read (check whether file exists, fp == NULL, file initialization)
3. File write (append)
4. File save (update existing file)
5. File close
*/


#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;

    // 1. FILE CREATE
    fp = fopen("student.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be created\n");
        return 1;
    }
    else
    {
        printf("File created successfully\n");
    }

    // 2. FILE WRITE
    fprintf(fp, "Hello, I am learning C programming.");

    // 5. FILE CLOSE
    fclose(fp);


    // 3. FILE READ
    fp = fopen("student.txt", "r");

    if (fp == NULL)
    {
        printf("File does not exist\n");
    }
    else
    {
        printf("\nFile contents:\n");

        while ((ch = fgetc(fp)) != EOF)
        {
            printf("%c", ch);
        }

        fclose(fp);
    }


    // 4. FILE APPEND
    fp = fopen("student.txt", "a");

    if (fp == NULL)
    {
        printf("\nFile cannot be opened\n");
    }
    else
    {
        fprintf(fp, "\nWelcome to file handling.");

        printf("\n\nData appended successfully");

        fclose(fp);
    }


    // 5. FILE UPDATE
    fp = fopen("student.txt", "w");

    if (fp == NULL)
    {
        printf("\nFile cannot be updated\n");
    }
    else
    {
        fprintf(fp, "Student information updated.");

        printf("\nFile updated successfully");

        fclose(fp);
    }

    return 0;
}


/*Remember the difference:
Mode	Meaning
"r"	Read existing file
"w"	Create or overwrite file
"a"	Add content at the end
"r+"	Read and update existing file
"w+"	Read and write, but erase old content
"a+"	Read and append
*/