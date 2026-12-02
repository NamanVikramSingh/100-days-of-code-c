/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 45 Question 1
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Count frequency of a given character in a string.
*/

#include <stdio.h>

int main()
{
    char str[100], ch;
    int i = 0, count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to search: ");
    scanf("%c", &ch);

    while(str[i] != '\0' && str[i] != '\n')
    {
        if(str[i] == ch)
        {
            count++;
        }

        i++;
    }

    printf("Frequency of '%c' = %d", ch, count);

    return 0;
}
