#include<stdio.h>
#include<string.h>

void find_length(char str[])
{
    int len;
    len=strlen(str);
    printf(" The Length of The String is: %d \n", len);
}
void main()
{
    char str[500];
    printf("\n Enter a String: ");
    scanf("%[^\n]", str);
    //gets(str);

    find_length(str);
}
