#include<stdio.h>
#include<string.h>

int length_of_string(char *str)
{
    int len=0;
    while(*str!='\0')
    {
        len++;
        str++;
    }
    return len;
}
void main()
{
    char str[100];
    printf("\n Enter a String: ");
    scanf("%[^\n]", str);

    int len=length_of_string(str);
    printf(" The Length of the String is: %d\n", len);
}
