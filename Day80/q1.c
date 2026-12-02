/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 80
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*tore multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.
*/
#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

int main()
{
    struct Student s;
    FILE *fp;
    int n, i;

    fp = fopen("students.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    // Writing student records into file
    for (i = 0; i < n; i++)
    {
        printf("\nEnter name, roll number and marks: ");
        scanf("%49s %d %f", s.name, &s.roll, &s.marks);

        fprintf(fp, "%s %d %.2f\n", s.name, s.roll, s.marks);
    }

    fclose(fp);

    // Opening file for reading
    fp = fopen("students.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    printf("\n--- Student Records ---\n");

    // Reading and displaying records
    while (fscanf(fp, "%49s %d %f", s.name, &s.roll, &s.marks) == 3)
    {
        printf("\nName: %s", s.name);
        printf("\nRoll Number: %d", s.roll);
        printf("\nMarks: %.2f\n", s.marks);
    }

    fclose(fp);

    return 0;
}