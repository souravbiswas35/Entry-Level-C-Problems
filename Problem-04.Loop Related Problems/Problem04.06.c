#include<stdio.h>
int main()
{
    int x, n, pickNum;
    printf ("\n Player-1 Picks Number: ");
    scanf ("%d", &x);
    printf (" Choice Total Guessing Number: ");
    scanf ("%d", &n);
    for (int i=1; i<=n; i--)
    {
        printf ("\n Player-2 Picks Number: ");
        scanf ("%d", &pickNum);
        if (x!=pickNum)
        {
            printf (" >> Wrong, %d Choice(s) Left!\n", n-1);
            n--;
        }
        else if (x==pickNum)
        {
            printf ("\n >> Right, Player-2 wins!\n");
            break;
            goto last;
        }
        last:
        if (n==0)
        {
             printf ("\n >> Player-1 wins!\n");
             break;
        }
    }
}
