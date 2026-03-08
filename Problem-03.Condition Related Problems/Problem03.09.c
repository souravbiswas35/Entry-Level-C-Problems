/#include <stdio.h>
int main()
/*
 * C program to check alphabet, digit or special character
 */
{
    char ch;
    /* Input character from user */
    scanf("%c", &ch);
    /* Alphabet check */
    if((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
    //if((ch >= 97 && ch <= 122) || (ch >= 65 && ch <= 90))
    {
        printf(" Alphabet.\n", ch);
    }
    else if(ch >= '0' && ch <= '9')
    //else if(ch >= 48 && ch <= 57)
    {
        printf(" Digit.\n", ch);
    }
    else
    {
        printf(" Special.\n", ch);
    }
    return 0;
}
