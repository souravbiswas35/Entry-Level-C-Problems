
#include<stdio.h>
#include<string.h>

void concat_last_n_char(int n, char str1[], char str2[])
{
    //Strings
    int len1=strlen(str1);
    int len2=strlen(str2);
    if (n>len2)
    {
        n=len2;
    }
    strncat(str1, &str2[len2-n], n);
    puts(str1);
    puts(str2);
}

void main()
{
        char str1[]="String1 : Hello";
        char str2[]="String2 : World";
        int n=3;
        concat_last_n_char(n, str1, str2);

}

/*
#include <stdio.h>
#include <string.h>

void concatenate(char *str1, char *str2, int n)
{
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if (n > len2)
	{
        n = len2;
    }

    // copying last n characters of str2 at the end of str1
    strncpy(str1 + len1, str2 + len2 - n-1, n);
    str1[len1 + n] = '\0';

    // display both strings using puts function
    puts(str1);
    puts(str2);
}

int main()
{
    int n;
    char str1[100], str2[100];

    printf("Enter n: ");
    scanf("%d", &n);
    printf("Enter str1: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Enter str2: ");
    fgets(str2, sizeof(str2), stdin);

    concatenate(str1, str2, n);

    return 0;
}





/*
String can be manipulated using a variety of Library Function:(FOR num1 & num2)
01. strcpy(): We copy the contents of num1 to num2 using strcpy().
02. strlen(): Get the length of num2 using strlen().
03. strcat(): Concatenate num1 and num2 using strcat().
04. strcmp(): Compare num1 and num2 using strcmp().

Another Note:
i) Need use '%s' format specifier to input a string.
ii) For scan (scanf) a string no need to use '&'(ampersand) operator. But we need to use 'str'
    variable. Because 'str' variable read all given character automatically.
iii) String are stored as arrays of character. (Like "char str[]").
iv) Strings are terminated by null character('\0'). It use to mark the end of a string.


*/

