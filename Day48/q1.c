/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 48 Question 1
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* Check if one string is a rotation of another.
*/

#include <stdio.h>

int main()
{
    char str1[100], str2[100], temp[200];
    int i, j, len1 = 0, len2 = 0;
    int found = 0;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    // Find lengths
    while(str1[len1] != '\0' && str1[len1] != '\n')
        len1++;

    while(str2[len2] != '\0' && str2[len2] != '\n')
        len2++;

    // Check lengths
    if(len1 != len2)
    {
        printf("Strings are not rotations.");
        return 0;
    }

    // Create doubled first string
    for(i = 0; i < len1; i++)
        temp[i] = str1[i];

    for(i = 0; i < len1; i++)
        temp[len1 + i] = str1[i];

    temp[2 * len1] = '\0';

    // Check second string in doubled string
    for(i = 0; i <= len1; i++)
    {
        for(j = 0; j < len2; j++)
        {
            if(temp[i + j] != str2[j])
                break;
        }

        if(j == len2)
        {
            found = 1;
            break;
        }
    }

    if(found == 1)
        printf("Strings are rotations.");
    else
        printf("Strings are not rotations.");

    return 0;
}
