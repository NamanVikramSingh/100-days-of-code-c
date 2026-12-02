/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 44 Question 2
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Replace spaces with hyphens in a string
*/

#include <stdio.h>

int main()
{
    char str[100];
    int i = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while(str[i] != '\0')
    {
        if(str[i] == ' ')
        {
            str[i] = '-';
        }

        i++;
    }

    printf("Modified string: %s", str);

    return 0;
}
