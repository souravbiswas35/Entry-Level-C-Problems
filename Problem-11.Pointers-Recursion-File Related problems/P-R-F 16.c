#include<stdio.h>
#include<string.h>
#include<ctype.h>

int isPalindrome(char str[], int m, int n);
void main()
{
    char str[100];
    printf("\n Enter a String: ");
    fgets(str, sizeof(str), stdin); //scanf("%[^\n]%*c", str); for Removing newline Character!

    //Removing the newline character from the input
    sscanf(str, "%[^\n]", str);         //01
    //str[strcspn(str, "\n")] = '\0';     //02
    /*int length = strlen(str);           //03
    if(str[length - 1] == '\n')
    {
        str[length - 1] == '\0';
    }*/
    int palindrome = isPalindrome(str, 0, strlen(str) - 1);
    if(palindrome)
    {
        printf(" The String is a Palindrome.\n");
    }
    else
    {
        printf(" The String is not a Palindrome.\n");
    }
}

int isPalindrome(char str[], int m, int n)
{
    if(m>=n)
    {
        return 1;
    }
    if(tolower(str[m]) != tolower(str[n]))
    {
        return 0;
    }
    isPalindrome(str, m+1, n - 1);
}
