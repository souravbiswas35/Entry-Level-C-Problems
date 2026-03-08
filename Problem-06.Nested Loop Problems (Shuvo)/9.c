#include <stdio.h>
int main()
{
    int row, col,n, k;
  scanf("%d", &n);
 k = 1;
 for(row=1; row<=n; row++)
    {
        for(col=1; col<=n; col++)
        {
            if(k == 1)
            {
                printf("1");
            }
            else
            {
                printf("0");
            }
      // If k = 1  then k *= -1 => -1
            // If k = -1 then k *= -1 =>  1
            k *= -1;
        }
   if(n% 2 == 0)
        {
            k *= -1;
        }
      printf("\n");
    }
      return 0;
}
