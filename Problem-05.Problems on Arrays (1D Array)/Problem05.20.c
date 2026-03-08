

#include<stdio.h>
void main()
{
    int i, j, k=0, n, m, found, N=500;
    int arrA[N], arrB[N], temp[N];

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
    //Insert all Elements of arrA into temp(Union) Array
    for (i=0; i<n; i++)
    {
        temp[i]=arrA[i];
    }
    //Insert only those Elements of arrB into temp(Union) that are not already present
    k=i;                //Current Size of Union Array
    for (i=0; i<m; i++)
    {
        found=0;
        for (j=0; j<n; j++)
        {
            if (arrB[i]==arrA[j])
                 {
                    found=1;
                    break;
                 }
        }
        if (found==0)
                 {
                    temp[k]=arrB[i];
                    k++;
                 }
    }
    printf("\n The Union of Array-A & Array-B is : ");
    if (k != 0)
    {
        for (i = 0; i<k; i++)
        {
            printf("%d ", temp[i]);
        }
    }

      printf ("\n\n");
}



