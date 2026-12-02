/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 72
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Write a C program that opens an existing file (e.g., info.txt) and reads its contents using fgets(). The program should print all the lines to the console until EOF (end of file) is reached.
*/
#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    // Open existing file in read mode
    fp = fopen("info.txt", "r");

    if (fp == NULL)
    {
        printf("File not found!");
        return 1;
    }

    // Read file line by line
    while (fgets(str, sizeof(str), fp) != NULL)
    {
        printf("%s", str);
    }

    // Close file
    fclose(fp);

    return 0;
}