/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 64
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Write a program to take a string s as input. The task is to find the length of the longest substring without repeating characters. Print the length as output.
*/
#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000];
    int i, j, k;
    int count, maxLength = 0;
    int repeated;

    printf("Enter a string: ");
    scanf("%s", s);

    int n = strlen(s);

    for (i = 0; i < n; i++)
    {
        count = 0;

        for (j = i; j < n; j++)
        {
            repeated = 0;

            for (k = i; k < j; k++)
            {
                if (s[j] == s[k])
                {
                    repeated = 1;
                    break;
                }
            }

            if (repeated == 1)
            {
                break;
            }

            count++;
        }

        if (count > maxLength)
        {
            maxLength = count;
        }
    }

    printf("Longest substring length = %d", maxLength);

    return 0;
}