/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 95
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* Return a structure containing top student's details from a function.
*/
#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

// Function returns structure
struct Student findTopper(struct Student s[], int n) {
    int i, max = 0;

    for (i = 1; i < n; i++) {
        if (s[i].marks > s[max].marks) {
            max = i;
        }
    }

    return s[max];
}

int main() {
    struct Student s[5], topper;
    int i;

    // Input student details
    for (i = 0; i < 5; i++) {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Enter name: ");
        scanf("%s", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll_no);

        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    // Receive returned structure
    topper = findTopper(s, 5);

    // Display topper details
    printf("\n----- Top Student -----\n");
    printf("Name: %s\n", topper.name);
    printf("Roll Number: %d\n", topper.roll_no);
    printf("Marks: %.2f\n", topper.marks);

    return 0;
}