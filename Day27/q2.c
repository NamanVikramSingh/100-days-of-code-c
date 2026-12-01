/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 27 Question 2
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* <Q54: Write a program to print the following pattern:

   *
  ***
 *****
*******
 *****
  ***
   *


*/
#include <stdio.h>

int main()
{
    int i, j;

    for(i = 1; i <= 4; i++)
    {
        for(j = 1; j <= 4-i; j++)
        {
            printf(" ");
        }

        for(j = 1; j <= 2*i-1; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    for(i = 3; i >= 1; i--)
    {
        for(j = 1; j <= 4-i; j++)
        {
            printf(" ");
        }

        for(j = 1; j <= 2*i-1; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}