/*#include<stdio.h>
#include<string.h>
void main()
{
    char str[100], ch;
    printf("\n Enter a String/Sentence: ");
    gets(str);

    printf(" Enter a Character from this String: ");
    scanf("%c", &ch);

    printf("\n Character Position of '%c' is: ", ch);
    for(int i=0; str[i] != '\0'; i++)
    {
        if(str[i]==ch)
        {
            printf("%d ", i);
        }
    }
    puts("\n");
}
*/
/*
#include<stdio.h>
#include<string.h>
void main()
{
    //Find last character position. (If there are same character)
    char str[100], ch;
    printf("\n Enter a String/Sentence: ");
    gets(str);

    printf(" Enter a Character from this String: ");
    scanf("%c", &ch);

    int position;

    for(int i=0; str[i] != '\0'; i++)
    {
        if(toupper(str[i]) == toupper(ch)) //toupper() use for count Small & Capital letter
        {
            position=i;
        }
    }

    if(position==-1)
    {
        printf(" Not Found!");
    }
    else
    {
        printf("\n Character Position of '%c' is: %d", ch, position);
    }
    puts("\n");
}
*/
#include<stdio.h>
#include<string.h>
void main()
{
    //Find first character position. (If there are same character)
    char str[100], ch;
    printf("\n Enter a String/Sentence: ");
    gets(str);

    printf(" Enter a Character from this String: ");
    scanf("%c", &ch);

    int position=-1;

    for(int i=0; str[i] != '\0'; i++)
    {
        if(toupper(str[i]) == toupper(ch)) //toupper() use for count Small & Capital letter
        {
            position=i;
            break; //for first character
        }
    }

    if(position==-1)
    {
        printf(" Not Found!");
    }
    else
    {
        printf("\n Character Position of '%c' is: %d", ch, position);
    }
    puts("\n");
}
