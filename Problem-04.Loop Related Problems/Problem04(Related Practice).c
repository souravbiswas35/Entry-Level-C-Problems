
#include<stdio.h>
int main()
{
    // Between 1 to n. For input=10, Output= 1, 3, 5, 7, 9.
    int i, num;
    printf ("\n Enter Number: ");
    scanf ("%d", &num);
    for (i=1; i<=num; i++)
    {
        if (i%2!=0)
        {
            printf (" %d", i);
            if (i!=(num-1) && i<num )
            {
                printf (", ");
            }
        }
    }
    printf ("\n");
}

/*
#include<stdio.h>
int main()
{
    // Series till Nth Number. For input=10, Output= 1, 3, 5, 7, 9, 11, 13, 15, 17, 19.
    int i, num, odd=1;
    printf ("\n Enter Number: ");
    scanf ("%d", &num);
    for (i=1; i<=num; i++)
    {
        if (odd%2!=0)
        {
            printf (" %d", odd);
            odd=odd+2;
            if (i!=num)
            {
                printf (", ");
            }
        }
    }
    printf ("\n");
}
*/
