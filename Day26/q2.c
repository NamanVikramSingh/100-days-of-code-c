/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 26 Question 2
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* <Q52: Write a program to print the following pattern:

*

*
*
*

*
*
*
*
*

*
*
*

*
*/
#include <stdio.h>

int main()
{
    int i, j, k;

    for(i = 1; i <= 4; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("*\n");
        }

        printf("\n");
    }

    return 0;
}