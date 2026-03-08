#include <stdio.h>

int main()
{
    int row, col, n;

    printf("Enter n: ");
    scanf("%d", &n);

    for(row=n; row>=1; row--)
    {
        // Logic to print numbers
        for(col=n; col>=row; col--)
        {
            printf("%d", col);
        }

        printf("\n");
    }

    return 0;
}
