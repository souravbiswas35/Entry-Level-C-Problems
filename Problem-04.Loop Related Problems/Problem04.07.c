#include<stdio.h>
int main()
{
    int i, n=1;
    char ch;
    for (i=1; i<='A'; i++)
    {
        printf ("\n Enter Any Character or Number: ");
        scanf (" %c", &ch);

        if (ch!='A')
        {
            printf ("\n >> Input %d: %c", n++, ch);
            printf ("\n");
        }
        else
        {
            break;
        }
    }
    printf ("\n");
    return 0;
}
