/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 39 Question 2
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Find the sum of main diagonal elements for a square matrix.
*/
#include <stdio.h>

int main() {
    int a[10][10], n, i, j, sum = 0;

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++) {
        sum = sum + a[i][i];
    }

    printf("Sum of main diagonal elements = %d", sum);

    return 0;
}