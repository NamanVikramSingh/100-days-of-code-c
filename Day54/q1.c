/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 54
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Write a Program to take a positive integer n as input, and find the pivot integer x such that the sum of all elements between 1 and x inclusively equals the sum of all elements between x and n inclusively. Print the pivot integer x. If no such integer exists, print -1. Assume that it is guaranteed that there will be at most one pivot integer for the given input.
*/
#include <stdio.h>

int main()
{
    int n, x;
    int total, sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    total = n * (n + 1) / 2;

    for (x = 1; x <= n; x++)
    {
        sum += x;

        if (sum == total - sum + x)
        {
            printf("%d", x);
            return 0;
        }
    }

    printf("-1");

    return 0;
}