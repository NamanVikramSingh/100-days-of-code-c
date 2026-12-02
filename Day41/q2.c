/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 41 Question 2
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* <Print each character of a string on a new line.
*/

#include <stdio.h>

int main()
{
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while(str[i] != '\0' && str[i] != '\n')
    {
        printf("%c\n", str[i]);
        i++;
    }

    return 0;
}
