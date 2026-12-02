/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 74
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Take two filenames from the user – a source file and a destination file. Copy all the content from the source file to the destination file using fgetc() and fputc().
*/
#include <stdio.h>

int main()
{
    FILE *source, *destination;
    char sourceName[100], destName[100];
    char ch;

    // Take filenames from user
    printf("Enter source filename: ");
    scanf("%99s", sourceName);

    printf("Enter destination filename: ");
    scanf("%99s", destName);

    // Open source file in read mode
    source = fopen(sourceName, "r");

    if (source == NULL)
    {
        printf("Source file not found!");
        return 1;
    }

    // Open destination file in write mode
    destination = fopen(destName, "w");

    if (destination == NULL)
    {
        printf("Destination file cannot be created!");
        fclose(source);
        return 1;
    }

    // Copy content character by character
    while ((ch = fgetc(source)) != EOF)
    {
        fputc(ch, destination);
    }

    printf("File copied successfully!");

    // Close both files
    fclose(source);
    fclose(destination);

    return 0;
}