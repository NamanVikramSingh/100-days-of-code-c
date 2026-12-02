/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 31 Question 2
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
<Reverse an array without taking extra space.
*/
#include <stdio.h>

int main()
{
    int a[100], n, i, j, temp;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    i = 0;
    j = n - 1;

    while(i < j)
    {
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;

        i++;
        j--;
    }

    printf("Reversed array:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}