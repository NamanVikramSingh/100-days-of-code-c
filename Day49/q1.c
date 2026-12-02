/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 49 Question 1
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
*Print the initials of a name.
*/

#include <stdio.h>

int main()
{
    char name[100];
    int i = 0;

    printf("Enter your full name: ");
    fgets(name, sizeof(name), stdin);

    printf("Initials: ");

    // Print first character
    if(name[0] != ' ')
        printf("%c", name[0]);

    // Print character after every space
    while(name[i] != '\0' && name[i] != '\n')
    {
        if(name[i] == ' ' && name[i + 1] != ' ' &&
           name[i + 1] != '\0' && name[i + 1] != '\n')
        {
            printf("%c", name[i + 1]);
        }

        i++;
    }

    return 0;
}
