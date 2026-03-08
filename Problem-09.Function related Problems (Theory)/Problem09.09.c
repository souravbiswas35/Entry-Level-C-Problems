
#include<stdio.h>

void find_minimum_number(int a[], int n)
{
    int i, min=a[0];
    printf ("\n Input Elements: ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
        if(a[i]<min)
        {
            min=a[i];
        }
    }
    printf(" Minimum Value: %d", min);

}
void main()
{
    int a[200];
    int n;
    printf("\n Take Limit: ");
    scanf("%d", &n);

    find_minimum_number(a, n);

    printf ("\n");
}

