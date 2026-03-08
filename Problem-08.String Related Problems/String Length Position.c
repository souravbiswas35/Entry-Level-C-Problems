#include<stdio.h>
#include<string.h>

void main()
{
    char str[500];
    int n, length;
    printf("\n Enter A Sentence: ");
    gets(str);
    length=strlen(str);
    printf(" Sentence Length is: %d\n", length);

    printf("\n Which Position need to see: ");
    scanf("%d", &n);
    if(n<length)
    {
        printf(" The %d Position Letter is: %c\n", n, str[n-1]);
    }
    else
    {
        printf(" No Letter at such Position!\n");
    }
}

