// C program to find reverse of a string

#include<stdio.h>
void main()
{
    char str[100], rev_str[100];
    printf("\n Enter Any String: ");
    //fgets(str, 100, stdin);
    gets(str);

    int length=0, i;
    for(i=0; str[i] != '\0'; i++)
    {
        length++;
    }
    for(i=0; i<length; i++)
    {
        rev_str[i] = str[length-1-i];
    }
    printf(" The Reverse String is: %s\n", rev_str);
}

/*
#include <stdio.h>
#define MAX_SIZE 100 // Maximum string size

int main()
{
    char str[MAX_SIZE], reverse[MAX_SIZE];
    int i, strIndex, revIndex, len;

    // Input string from user
    printf("Enter any string: ");
    gets(str);

    // Find length of string
    i = 0;
    while(str[i] != '\0')

    i++;
    len = i;

    // Store each character from end of original string to reverse string

    revIndex = 0;
    strIndex = len - 1;
    while(strIndex >= 0)
    {
        reverse[revIndex] = str[strIndex];

        strIndex--;
        revIndex++;
    }
    reverse[revIndex] = '\0';

    printf("\nOriginal string = %s\n", str);
    printf("Reverse string = %s", reverse);

    return 0;
}
*/
/*
#include <stdio.h>
#include <string.h>

int main()
{
   char str[100], temp;
   int i, j;

   printf("\n Enter a string to reverse: ");
   scanf("%s", str);

   j = strlen(str) - 1;  // getting the last index of the string

   for (i = 0; i < j; i++, j--)
   {
      temp = str[i];
      str[i] = str[j];
      str[j] = temp;
   }

   printf(" Reverse of the string: %s", str);

   return 0;
}
*/
