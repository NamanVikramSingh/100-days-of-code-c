/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 71
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
Write a C program that creates a text file named info.txt in write mode. The program should take the user’s name and age as input, and write them to the file using fprintf(). After writing, display a message confirming that the data was successfully saved.
*/
#include <stdio.h>

int main()
{
    FILE *fp;
    char name[100];
    int age;

    // Open file in write mode
    fp = fopen("info.txt", "w");

    if (fp == NULL)
    {
        printf("File could not be created.");
        return 1;
    }

    // Take user input
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter your age: ");
    scanf("%d", &age);

    // Write data into file
    fprintf(fp, "Name: %s", name);
    fprintf(fp, "Age: %d\n", age);

    // Close file
    fclose(fp);

    printf("Data successfully saved to info.txt");

    return 0;
}