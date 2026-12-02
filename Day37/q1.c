/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 37 Question 1
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* <Find the sum of each row of a matrix and store it in an array.
*/
#include <stdio.h>

int main()
{
    int a[10][10], sum[10];
    int r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Calculate sum of each row
    for(i = 0; i < r; i++)
    {
        sum[i] = 0;

        for(j = 0; j < c; j++)
        {
            sum[i] = sum[i] + a[i][j];
        }
    }

    // Print row sums
    printf("Sum of each row:\n");

    for(i = 0; i < r; i++)
    {
        printf("Row %d = %d\n", i + 1, sum[i]);
    }

    return 0;
}