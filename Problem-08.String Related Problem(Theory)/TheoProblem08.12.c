#include<stdio.h>
#include<string.h>

void main()
{
    char str[500], word[10];
    printf("\n Enter a String: ");
    gets(str);
    printf(" Enter the Word: ");
    gets(word);

    int count=0, found=1, i, j;
    for(i=0; i<strlen(str); i++)
    {
        found=1;
        {
            for(j=0; j<strlen(word); j++)
            {
                if(str[i+j] != word[j])
                {
                    found=0;
                    break;
                }
            }
            if(found==1)
                count++;
        }

    }
    printf(" Occurrences of the Word '%s' in the String: %d\n", word, count);

}
