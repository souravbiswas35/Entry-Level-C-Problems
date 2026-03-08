
// Write a program in C to check whether a string is a palindrome or not.
/*
#include<stdio.h>
void main()
{
    char str[100], rev_str[100];
    printf("\n Enter Any String: ");
    //fgets(str, 100, stdin);
    gets(str);

    int length=0, i;
    for(i=0; str[i] != '\0'; i++)
    {
        length++;
    }
    for(i=0; i<length; i++)
    {
        rev_str[i] = str[length-1-i];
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
        printf(" Yes, Palindrome.\n");
    }
    else
    {
         printf(" No, not a Palindrome.\n");
    }
}
*/

// Write a program in C to check whether a string is a palindrome or not.

#include<stdio.h>
void main()
{
    char str[100];
    printf("\n Enter Any String: ");
    //fgets(str, 100, stdin);
    gets(str);

    int length=0, i;
    for(i=0; str[i] != '\0'; i++)
    {
        length++;  //length=strlen(str)
    }

    int flag=1;
    for(i=0; i<length/2; i++)
    {
        if(str[i] != str[length-1-i])
        {
             flag=0;
             break;
        }
    }
    if(flag==1)
    {
        printf(" Yes, Palindrome.\n");
    }
    else
    {
         printf(" No, not a Palindrome.\n");
    }
}
