/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 47 Question 2
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* Find the longest word in a sentence.
*/

#include <stdio.h>

int main()
{
    char str[200];
    int i = 0, j = 0;
    int max = 0, start = 0, maxStart = 0;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while(1)
    {
        if(str[i] != ' ' && str[i] != '\n' && str[i] != '\0')
        {
            j++;
        }
        else
        {
            if(j > max)
            {
                max = j;
                maxStart = start;
            }

            j = 0;
            start = i + 1;
        }

        if(str[i] == '\0' || str[i] == '\n')
            break;

        i++;
    }

    printf("Longest word: ");

    for(i = maxStart; i < maxStart + max; i++)
    {
        printf("%c", str[i]);
    }

    printf("\nLength = %d", max);

    return 0;
}
