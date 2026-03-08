#include<stdio.h>
int main()
{
    int n, i, count;
    printf ("\n Enter Limit of Input : ");
    scanf ("%d", &n);

    char a[n];
    printf ("\n Enter Alphabets : ");
    for (i=0; i<n; i++)
    {
        scanf (" %c", &a[i]);
    }

    count=0;
    for (i=0; i<n; i++)
    {
        if (a[i]=='A' || a[i]=='E' || a[i]=='I' || a[i]=='O' || a[i]=='U')
        {
            count++;
        }
        else if (a[i]=='a' || a[i]=='e' || a[i]=='i' || a[i]=='o' || a[i]=='u')
        {
            count++;
        }
    }
    printf ("\n Count : %d \n", count);
    return 0;
}

