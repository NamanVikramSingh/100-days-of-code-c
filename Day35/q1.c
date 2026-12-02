/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 35 Question 1
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* <Find the second largest element in an array.
*/
#include <stdio.h>
#include <limits.h>

int main()
{
    int a[100], n, i;
    int largest = INT_MIN;
    int second = INT_MIN;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);

        if(a[i] > largest)
        {
            second = largest;
            largest = a[i];
        }
        else if(a[i] > second && a[i] < largest)
        {
            second = a[i];
        }
    }

    if(second == INT_MIN)
        printf("Second largest does not exist");
    else
        printf("Second largest element = %d", second);

    return 0;
}