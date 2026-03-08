#include<stdio.h>

void main()
{
    char str[100], *ptr;
    int length = 0;
    printf("\n Enter a String: ");
    scanf(" %[^\n]", str);

    ptr = str;
    while(*ptr != '\0')
    {
        length++;
        ptr++;
    }
    printf(" The Length of the String is: %d\n", length);
}
