#include<stdio.h>

void character_value(char ch)
{

    printf(" Value received from main: %c\n", ch);
}

void main()
{
    char ch;
    printf("\n Enter Any Character: ");
    scanf("%c", &ch);

    character_value(ch);
}
