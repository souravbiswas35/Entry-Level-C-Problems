/*C program to count all occurrences of a character in a given string
 */
#include <stdio.h>
#define MAX_SIZE 100 // Maximum string size

int main()
{
    char str[MAX_SIZE];
    char toSearch;
    int i, count;

    // Input string and search character from user
    printf("\n Enter any string: ");
    gets(str);
    printf(" Enter any character to search: ");
    scanf(" %c", &toSearch);

    count = 0;
    i=0;
    while(str[i] != '\0')
    {
        // If character is found in string then increment count variable
        if(toupper(str[i]) == toupper(toSearch))
        {
            count++;
        }
        i++;
    }

    printf(" Total occurrence of '%c' = %d\n", toSearch, count);

    return 0;
}
