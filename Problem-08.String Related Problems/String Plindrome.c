#include<stdio.h>
#include<string.h>

void main()
{
    char str[100], rev_str[100];
    printf("\n Take a String: ");
    gets(str);
    int length=strlen(str);

    int i;
    for(i=0; i<length; i++)
    {
        rev_str[i]=str[length-1-i];
    }

    int flag=1;
    for(i=0; i<length; i++)
    {
        if(str[i] != rev_str[i])
        {
            flag=0;
            break;
        }
    }

    if(flag==1)
    {
        printf(" Palindrome Letter.\n");
    }
    else
    {
        printf(" Not Palindrome!\n");
    }
}
