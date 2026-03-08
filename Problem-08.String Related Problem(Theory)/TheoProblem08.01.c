#include<stdio.h>
#include<stdio.h>

void main()
{
    //Write a program in C to find the length of a string without using any library function.
    char str[100];
    printf("\n Enter a String: ");
    gets(str);

    int length=0, i;
    for(i=0; str[i] != '\0'; i++)
    {
        length++;
    }
    printf(" The length of a String is: %d\n", length);

    int length_l=strlen(str);
    printf(" The length of a String is using library function: %d\n", length_l);
}

/*
#include<stdio.h>
#include<stdio.h>

void main()
{
    //Write a program that will print n-th letter in a sentence entered by a user. n will be input to your program.
    char str[100];
    printf("\n Enter a String: ");
    gets(str);

    int length=0, i;
    for(i=0; str[i] != '\0'; i++)
    {
        length++;
    }
    printf(" The length of a String is: %d\n", length);

    int length_l=strlen(str);
    printf(" The length of a String is using library function: %d\n", length_l);

    int n;
    printf("\n Which position: ");
    scanf("%d", &n);
    if(n<length)
    {
        printf(" The letter is: %c\n", str[n]);
    }
    else
    {
        printf(" No letter at such position!\n");
    }
}
*/
