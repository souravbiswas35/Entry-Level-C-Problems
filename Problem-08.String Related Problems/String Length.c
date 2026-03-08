#include<stdio.h>
#include<string.h>
int string_length(char str[]);

                        //Without using any Library Function
void main()
{
    char str[500];
    printf("\n Enter A Sentence: ");
    gets(str);

    int len = string_length(str);
    printf(" The Length is: %d\n", len);

    int len2=strlen(str);
    printf(" The Length is(Using Library Function): %d\n", len2);
}

int string_length(char str[])
{
    int length=0;
    for(int i=0; str[i]!='\0'; i++)
    {
        length++;
    }
    return length;
}
