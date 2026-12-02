/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 52 
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* <Write a Program to take a sorted array arr[] and an integer x as input, find the index (0-based) of the smallest element in arr[] that is greater than or equal to x and print it. This element is called the ceil of x. If such an element does not exist, print -1. Note: In case of multiple occurrences of ceil of x, return the index of the first occurrence.
*/

#include <stdio.h>

int main()
{
    int arr[100], n, x;
    int i, index = -1;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter sorted array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter value of x: ");
    scanf("%d", &x);

    // Find ceil index
    for(i = 0; i < n; i++)
    {
        if(arr[i] >= x)
        {
            index = i;
            break;
        }
    }

    printf("Ceil index = %d", index);

    return 0;
}
