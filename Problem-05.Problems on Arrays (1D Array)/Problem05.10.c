

#include<stdio.h>
int main()
{
    int n, i, searchValue;
    printf ("\n Enter Limit of Input : ");
    scanf ("%d", &n);

    int a[n];
    printf ("\n Enter Elements : ");
    for (i=0; i<n; i++)
    {
        scanf ("%d", &a[i]);
    }

    printf (" Choice Your Element to Search : ");
    scanf ("%d", &searchValue);

    int k=0, b[n];
    int findstatus = 0;
    for (int i=0; i<n; i++)
    {
        if(a[i] == searchValue)
        {
            b[k] = i;
            k++;
            findstatus = 1;
        }
    }

    if(findstatus == 0)
    {
        printf(" Not Found\n");
    }
    else
    {
        printf("\n %d Found at Index Position: ", searchValue);
        for(int i=0; i<k; i++)
        {
            printf("%d", b[i]);

            if(i < k-1)
            printf(", ");
        }
    }
    printf ("\n");
    return 0;
}


/*
#include<stdio.h>
int main()
{
    int size;
    scanf("%d",&size);

    int arr[size];

    for(int i= 0; i < size; i++)
    {
        scanf("%d",&arr[i]);
    }

    int searchValue;
    scanf("%d", &searchValue);

    int k=0, newarr[size];
    int findstatus = 0;

    for (int i = 0; i < size; i++)
    {
        if(arr[i] == searchValue)
        {
            newarr[k] = i;
            k++;
            findstatus = 1;
        }
    }

    if(findstatus == 0)
    {
        printf("Not Found\n");
    }
    else
    {
        printf("%d found at index position: ", searchValue);
        for(int i = 0; i < k; i++)
        {
            printf("%d", newarr[i]);
            if(i < k-1)
            printf(", ");
        }
    }

    return 0;
}
*/
