/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 49 Question 2
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Print initials of a name with the surname displayed in full.
*/

#include <stdio.h>

int main()
{
    char name[100];
    int i = 0, start = 0, lastSpace = -1;

    printf("Enter your full name: ");
    fgets(name, sizeof(name), stdin);

    // Find the last space
    while(name[i] != '\0' && name[i] != '\n')
    {
        if(name[i] == ' ')
            lastSpace = i;

        i++;
    }

    printf("Formatted name: ");

    // Print initials of all words except surname
    for(i = 0; i < lastSpace; i++)
    {
        if((i == 0 && name[i] != ' ') ||
           (name[i] != ' ' && name[i - 1] == ' '))
        {
            printf("%c. ", name[i]);
        }
    }

    // Print surname in full
    if(lastSpace != -1)
    {
        i = lastSpace + 1;

        while(name[i] != '\0' && name[i] != '\n')
        {
            printf("%c", name[i]);
            i++;
        }
    }
    else
    {
        printf("%s", name);
    }

    return 0;
}
