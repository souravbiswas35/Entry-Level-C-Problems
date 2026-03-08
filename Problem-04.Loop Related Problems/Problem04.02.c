#include<stdio.h>
int main()
{
    int limit;
    scanf ("%d", &limit);
    for (int i=1; i<=limit; i++)
      {
          printf (" %d", (2*i-1));
          if (i!=limit)
            printf (",");
      }
        printf ("\n");
        return 0;
}
