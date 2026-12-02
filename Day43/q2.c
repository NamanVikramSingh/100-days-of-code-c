/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 43 Question 2
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Check if a string is a palindrome.
*/

#include <stdio.h>

int main()
{
    char str[100];
    int i = 0, j, flag = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    // Find length of string
    while(str[i] != '\0' && str[i] != '\n')
    {
        i++;
    }

    j = i - 1;
    i = 0;

    // Check palindrome
    while(i < j)
    {
        if(str[i] != str[j])
        {
            flag = 0;
            break;
        }

        i++;
        j--;
    }

    if(flag == 1)
        printf("String is Palindrome");
    else
        printf("String is Not Palindrome");

    return 0;
}
