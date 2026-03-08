/**
 * C program to print X star pattern series
 */

#include <stdio.h>

int main()
{
    int row, col, n;
    int count;
    scanf("%d", &n);

    count = n * 2 - 1;

    for(row=1; row<=count; row++)
    {
        for(col=1;col<=count; col++)
        {
            if(col==row|| (col==count -row+ 1))
            {
                printf("*");
            }
            else
            {
                printf("_");
            }
        }

        printf("\n");
    }

    return 0;
}
