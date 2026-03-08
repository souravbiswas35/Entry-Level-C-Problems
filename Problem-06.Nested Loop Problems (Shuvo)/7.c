#include <stdio.h>
int main()
{
    int rows, cols, n;
     scanf("%d", &n);
      for(rows=1; rows<=n; rows++)
    {
        for(cols=1; cols<=n; cols++)
        {

            printf("*");
        }

        printf("\n");
    }

    return 0;
}


