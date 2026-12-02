/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 75
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.
*/
#include <stdio.h>

int main()
{
    FILE *fp;
    char text[200];

    // Open existing file in append mode
    fp = fopen("info.txt", "a");

    if (fp == NULL)
    {
        printf("Unable to open file!");
        return 1;
    }

    printf("Enter a new line of text: ");
    getchar();  // Clear newline from input buffer
    fgets(text, sizeof(text), stdin);

    // Append text to the file
    fprintf(fp, "%s", text);

    printf("Text appended successfully!");

    fclose(fp);

    return 0;
}