/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 48 Question 2
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* Reverse each word in a sentence without changing the word order.
*/ 

#include <stdio.h>

int main()
{
    char str[200], temp;
    int i = 0, start = 0, end;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    while(1)
    {
        if(str[i] == ' ' || str[i] == '\n' || str[i] == '\0')
        {
            end = i - 1;

            // Reverse current word
            while(start < end)
            {
                temp = str[start];
                str[start] = str[end];
                str[end] = temp;

                start++;
                end--;
            }

            start = i + 1;
        }

        if(str[i] == '\0' || str[i] == '\n')
            break;

        i++;
    }

    printf("Modified sentence: %s", str);

    return 0;
}
