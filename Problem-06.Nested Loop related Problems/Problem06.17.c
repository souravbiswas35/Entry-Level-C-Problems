/*
#include<stdio.h>
void main()
{
	int row, col, n;
    printf (" Enter Any Number : ");
	scanf_s("%d", &n);
	int k=(n/2);

	for (row = 0; row <= n; row++)
	{
		for (col = 0; col <= n; col++)
		{
			//printf("_");
			if (row + col == n / 2 || row + col == n  + (n / 2) || col == row + (n / 2) || row == col+(n / 2)  ||row==k|| col==k)
				printf(" $");
			else
				printf("__");
		}
		printf("\n");
	}

}
*/

#include<stdio.h>
void main()
{
	int row, col, n;
    printf (" Enter Any Number : ");
	scanf_s("%d", &n);

	int k=(n/2);
	for (row=0; row<=n; row++)
	{
		for (col=0; col<=n; col++)
		{
			//printf("_");
			if (row+col==k || row+col==n+k || col==row+k || row==col+k  || row==k || col==k)
				printf(" *");
			else
				printf("  ");
		}
		printf("\n");
	}

}

/*
#include<stdio.h>
void main()
{
    int i, j, n;
    printf (" Enter Any Number : ");
    scanf ("%d", &n);
                            // 3

    printf ("\n");          //   $

    for (i=0; i<n; i++)     // $ $ $
    {
        for (j=0; j<n; j++) //   $
        {
            if (i==n/2)
            {
                printf (" $");
            }

            else
            {
                if (j==n/2)
                {
                     printf (" $");
                }
                else
                {
                     printf ("  ");
                }
            }
        }
        printf ("\n");
    }
}
*/

