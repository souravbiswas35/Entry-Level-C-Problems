#include<stdio.h>
#include<string.h>

void main()
{
    char str[100], fnd[50];
    printf("\n Enter a Sentence: ");
    gets(str);
    printf(" Enter the Word need to find: ");
    gets(fnd);

    int i, j, p=-1;
    for(i=0; i<strlen(str); i++)
    {
        if(str[i]==fnd[0])
        {
            for(j=1; j<strlen(fnd); j++)
            {
                if(str[i+j] != fnd[j])
                {
                    break;
                }
            }
            if(j==strlen(fnd))
            {
                p=i;
                printf(" Found at position %d\n", p);   // for ALL position.
                //break;                                // for find FIRST position.
            }
        }
    }
    if(p==-1)
    {
         printf(" Sorry not found!\n");
    }

}
