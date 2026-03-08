#include<stdio.h>
#include<string.h>
void main()
{
    char str_1[100], str_2[100];
    printf("\n Take String-I: ");
    gets(str_1);
    printf(" Take String-II: ");
    gets(str_2);

    int flag=1;
    if(strlen(str_1) != strlen(str_2))
    {
        flag=0;
    }
    else
    {
        for(int i=0; i<strlen(str_1); i++)
        {
            if(str_1[i] != str_2[i])
            {
                flag=0;
                break;
            }
        }
    }

    if(flag==1)
    {
        printf("\n Two String are Equal.\n");
    }
    else
    {
        printf("\n Not Equal!\n");
    }
    puts("\n");
}
