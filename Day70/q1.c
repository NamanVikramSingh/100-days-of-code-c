/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 70
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* Writea program to take a string input. Change it to sentence case.
*/
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char str[1000];
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Convert first character to uppercase
    str[0] = toupper(str[0]);

    // Convert remaining characters to lowercase
    for (i = 1; str[i] != '\0'; i++)
    {
        str[i] = tolower(str[i]);
    }

    printf("Sentence case: %s", str);

    return 0;
}
