#include<stdio.h>
void main()
{
    int i, j, k, l, n, m, o, N=500;
    int arrA[N], arrB[N], temp[N], temp2[N];

    // taking inputs
    printf("\n Total Number of Input for First Array : ");
    scanf("%d", &n);

    printf (" Enter Elements of First Array : ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arrA[i]);
    }

    printf("\n Total Number of Input for Second Array : ");
    scanf("%d", &m);

    printf (" Enter Elements of Second Array : ");
    for (i = 0; i < m; i++)
    {
        scanf("%d", &arrB[i]);
    }
    //logic for find A-B
    for (i=0; i<n; i++)
    {
        for (j=0; j<m; j++)
        {
            if (arrB[j]==arrA[i])
                break;
        }
        if (j==m)
        {
            //Here we check that is Element already present in the set.
            //if present then ignore it . Otherwise add to the different set
            for ( l=0; l<k; l++)
            {
                if (temp[l]==arrA[i])
                    break;
            }
            if (l==k)
            {
                temp[k]=arrA[i];
                k++;
            }
        }
    }

    //logic for find B-A
    for (i=0; i<m; i++)
    {
        for (j=0; j<n; j++)
        {
            if (arrB[i]==arrA[j])
                break;
        }
        if (j==n)
        {
            //Here we check that is Element already present in the set.
            //if present then ignore it . Otherwise add to the different set
            for ( l=0; l<o; l++)
            {
                if (temp2[l]==arrB[i])
                    break;
            }
            if (l==o)
            {
                temp2[o]=arrB[i];
                o++;
            }
        }
    }

    printf ("\n Difference of A-B is : ");
    for (i=0; i<k; i++)
    {
        printf ("%d ", temp[i]);
    }
    printf ("\n");

    printf ("\n Difference of B-A is : ");
    for (i=0; i<o; i++)
    {
        printf ("%d ", temp2[i]);
    }
    printf ("\n");

}







