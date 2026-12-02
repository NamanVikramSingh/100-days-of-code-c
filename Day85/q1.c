/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 85
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Assign explicit values starting from 10 and print them.
*/
#include <stdio.h>

enum Status {
    SUCCESS = 10,
    FAILURE = 11,
    TIMEOUT = 12
};

int main() {
    printf("SUCCESS = %d\n", SUCCESS);
    printf("FAILURE = %d\n", FAILURE);
    printf("TIMEOUT = %d\n", TIMEOUT);

    return 0;
}