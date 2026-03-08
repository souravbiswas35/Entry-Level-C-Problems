#include<stdio.h>

void display_character(char ch)
{
    printf ("\n Value receive from main: %c\n", ch);
}
void main()
{
    char ch;
    printf (" Enter Any Number or Character : ");
    scanf ("%c", &ch);
    display_character(ch);
}

