/*#include<stdio.h>
#include<string.h>

void main()
{
    char str_1[100]="", str_2[100]="";
    printf("\n Enter String 1: ");
    gets(str_1);
    printf(" Enter String 2: ");
    gets(str_2);

    strcat(str_1, str_2);
    //strcat(str_1, str_1);

    printf("\n String 1: %s\n", str_1);
    printf(" String 2: %s\n", str_2);
}
*/

#include<stdio.h>
#include<string.h>

void main()
{
    char str_1[100]="", str_2[100]="";
    printf("\n Enter String 1: ");
    gets(str_1);
    printf(" Enter String 2: ");
    gets(str_2);

    strncat(str_1, str_2, 4);
    //strcat(str_1, str_1);

    printf("\n String 1: %s\n", str_1);
    printf(" String 2: %s\n", str_2);
}
