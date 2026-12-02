/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 50 Question 1
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Change the date format from dd/04/yyyy to dd-Apr-yyyy.
*/

#include <stdio.h>

int main()
{
    char date[20];
    int i;

    printf("Enter date (dd/04/yyyy): ");
    scanf("%s", date);

    printf("New date format: ");

    for(i = 0; date[i] != '\0'; i++)
    {
        if(date[i] == '/')
        {
            if(date[i + 1] == '0' && date[i + 2] == '4')
            {
                printf("-Apr-");
                i += 2;
            }
        }
        else
        {
            printf("%c", date[i]);
        }
    }

    return 0;
}
