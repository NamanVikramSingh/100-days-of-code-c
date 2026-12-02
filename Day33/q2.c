/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 33 Question 2
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* <Insert an element in a sorted array at the appropriate position.>
*/
#include <stdio.h>

int main()
{
    int a[100], n, i, num, pos;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter elements in sorted order:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to insert: ");
    scanf("%d", &num);

    pos = n;

    // Find correct position
    for(i = 0; i < n; i++)
    {
        if(num < a[i])
        {
            pos = i;
            break;
        }
    }

    // Shift elements to the right
    for(i = n; i > pos; i--)
    {
        a[i] = a[i - 1];
    }

    // Insert element
    a[pos] = num;

    n++;

    printf("Array after insertion:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}