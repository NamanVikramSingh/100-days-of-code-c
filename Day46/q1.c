/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 46 Question 1
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* Remove all vowels from a string.
*/

#include <stdio.h>

int main()
{
    char str[100];
    int i = 0, j = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while(str[i] != '\0' && str[i] != '\n')
    {
        if(str[i] != 'a' && str[i] != 'e' &&
           str[i] != 'i' && str[i] != 'o' &&
           str[i] != 'u' && str[i] != 'A' &&
           str[i] != 'E' && str[i] != 'I' &&
           str[i] != 'O' && str[i] != 'U')
        {
            str[j] = str[i];
            j++;
        }

        i++;
    }

    str[j] = '\0';

    printf("String after removing vowels: %s", str);

    return 0;
}
