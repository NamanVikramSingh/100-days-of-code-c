/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 43 Question 1
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Reverse a string.
*/

#include <stdio.h>

int main()
{
    char str[100], temp;
    int i = 0, j;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Find the length of string
    while(str[i] != '\0' && str[i] != '\n')
    {
        i++;
    }

    j = i - 1;

    // Reverse the string
    i = 0;

    while(i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }

    printf("Reversed string: %s", str);

    return 0;
}
