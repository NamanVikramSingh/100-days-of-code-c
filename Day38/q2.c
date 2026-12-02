/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 38 Question 2
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* <Check if a matrix is symmetric
*/
#include <stdio.h>

int main()
{
    int a[10][10], r, c, i, j;
    int flag = 1;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    if(r != c)
    {
        printf("Matrix is not symmetric");
        return 0;
    }

    printf("Enter matrix elements:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Check symmetry
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            if(a[i][j] != a[j][i])
            {
                flag = 0;
                break;
            }
        }

        if(flag == 0)
            break;
    }

    if(flag == 1)
        printf("Matrix is symmetric");
    else
        printf("Matrix is not symmetric");

    return 0;
}