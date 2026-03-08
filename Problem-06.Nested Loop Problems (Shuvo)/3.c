#include <stdio.h>
int main()
{
    int row, col, k, n;
  printf("Enter n: ");
    scanf("%d", &n);
 for(row=1; row<=n; row++)
    {
        k = row;
    for(col=1; col<=row; col++)
        {
            printf("%d", k);
            k++;
        }
   printf("\n");
    }

    return 0;
}
