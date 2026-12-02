/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 36 Question 1
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* <Read and print a matrix.
*/
#include <stdio.h>

int main()
{
    int a[10][10], r, c, i, j;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");

    // Read matrix
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Print matrix
    printf("Matrix is:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d ", a[i][j]);
        }

        printf("\n");
    }

    return 0;
}