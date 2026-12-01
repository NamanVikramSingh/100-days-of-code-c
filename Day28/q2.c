/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 28 Question 2
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* <Program to read and print elements of a one-dimensional array.>
*/
#include <stdio.h>

int main()
{
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Array elements are:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}