
#include<stdio.h>
int main()
{
    // Series till Nth Number. For input=10, Output= 2, 4, 6, 8, 10, 12, 14, 16, 18, 20.
    int i, num, even=2;
    printf ("\n Enter Number: ");
    scanf ("%d", &num);
    for (i=1; i<=num; i++)
    {
        if (even%2==0)
        {
            printf (" %d", even);
            even=even+2;
            if (i!=num)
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
    // Between 1 to n. For input=10, Output= 2, 4, 6, 8, 10.
    int i, num;
    printf ("\n Enter Number: ");
    scanf ("%d", &num);
    for (i=1; i<=num; i++)
    {
        if (i%2==0)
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
*/
