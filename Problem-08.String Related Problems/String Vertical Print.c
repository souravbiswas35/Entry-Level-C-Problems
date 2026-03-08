#include<stdio.h>
#include<string.h>
#include<windows.h> // For Sleep() function

void main()
{
    char str[100];
    printf("\n Enter A Sentence: ");
    gets(str);

    int i;
    for(i=0; i<strlen(str); i++) //Condition str[i] != '\0'
    {
        printf(" %c\n", str[i]);
        Sleep(500); // for Delay
    }
}
