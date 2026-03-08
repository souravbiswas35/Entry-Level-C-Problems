#include <stdio.h>
int main()
{
    int rows, cols, n;
      scanf("%d", &n);

    for(rows=1; rows<=n; rows++)
    {
        for(cols=rows; cols< rows+n; cols++)
        {
            printf("%d", cols);
        }

        printf("\n");
    }

    return 0;
}
