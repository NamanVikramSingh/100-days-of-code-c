/*
* Name: Naman VIkram Singh
* Roll : 590042641
* Day : 47 Question 1
* Date: 1-11-2026
*
* PROBLEM STATEMENT:
* Check if two strings are anagrams of each other.
*/

#include <stdio.h>

int main()
{
    char str1[100], str2[100];
    int freq[256] = {0};
    int i, flag = 1;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    // Count characters of first string
    for(i = 0; str1[i] != '\0' && str1[i] != '\n'; i++)
    {
        freq[(unsigned char)str1[i]]++;
    }

    // Subtract characters of second string
    for(i = 0; str2[i] != '\0' && str2[i] != '\n'; i++)
    {
        freq[(unsigned char)str2[i]]--;
    }

    // Check frequency array
    for(i = 0; i < 256; i++)
    {
        if(freq[i] != 0)
        {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
        printf("Strings are Anagrams");
    else
        printf("Strings are Not Anagrams");

    return 0;
}
