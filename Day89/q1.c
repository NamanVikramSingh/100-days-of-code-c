/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 89
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Show that enums store integers by printing assigned values.
*/
#include <stdio.h>

enum Color {
    RED = 10,
    GREEN = 20,
    BLUE = 30
};

int main() {
    enum Color c;

    c = RED;
    printf("RED = %d\n", c);

    c = GREEN;
    printf("GREEN = %d\n", c);

    c = BLUE;
    printf("BLUE = %d\n", c);

    return 0;
}