#include<stdio.h>
#include<string.h>
void main()
{
    //
    char str[100], ch;
    printf("\n Enter a String/Sentence: ");
    gets(str);

    int length=strlen(str);
    int i, vowels=0, consonants=0, words=0;
    for(i=0; i<length; i++)
    {
        char temp=tolower(str[i]);
        if(temp==' ')
        {
            words++;
        }
        else
        {
            if(temp=='a' ||
               temp=='e' ||
               temp=='i' ||
               temp=='o' ||
               temp=='u')
            {
                vowels++;
            }
            else
            {
                consonants++;
            }
        }
    }

    printf("\n Words: %d", words+1);
    printf("\n Vowels: %d", vowels);
    printf("\n Consonants: %d", consonants);
    printf("\n Letters: %d", vowels+consonants);

    puts("\n");
}

