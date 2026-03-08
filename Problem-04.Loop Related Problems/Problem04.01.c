/*
#include<stdio.h>
int main()
{
    int limit;
    scanf ("%d", &limit);
    for (int i=1; i<=limit; i++)
    {
        printf (" %d", i);
        if (i!=limit)
            printf (",");
    }
    printf ("\n");
    return 0;
}
*/
#include<stdio.h>
int main()
{
    int limit;
    scanf ("%d", &limit);
    for (int i=1; i<=limit; i++)
    {
        if (i>1)
        {   }
        if (i==limit)
            printf (" %d", i);
        else
            printf (" %d,", i);
    }
    printf ("\n");
    return 0;
}
