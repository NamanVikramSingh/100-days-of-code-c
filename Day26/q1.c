/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 26 Question 1
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* <Q51: Write a program to print the following pattern:
    5
   45
  345
 2345
12345>
*/
#include <stdio.h>

int main()
{
    int i, j;

    for(i = 5; i >= 1; i--)
    {
        for(j = 1; j < i; j++)
        {
            printf(" ");
        }

        for(j = i; j <= 5; j++)
        {
            printf("%d", j);
        }

        printf("\n");
    }

    return 0;
}