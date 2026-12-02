/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 84
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.
*/
#include <stdio.h>

enum Status {
    SUCCESS,
    FAILURE,
    TIMEOUT
};

int main() {
    enum Status s;

    s = SUCCESS;

    switch (s) {
        case SUCCESS:
            printf("Operation completed successfully.");
            break;

        case FAILURE:
            printf("Operation failed.");
            break;

        case TIMEOUT:
            printf("Operation timed out.");
            break;

        default:
            printf("Invalid status.");
    }

    return 0;
}