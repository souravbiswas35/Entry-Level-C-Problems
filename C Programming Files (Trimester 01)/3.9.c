
#include <stdio.h>
int main()
{
    int r,cm,m;
    scanf("%d",&r);
    m = r/100;
    cm = r%100;
    printf("%d meter %d centimeter",m,cm);
    return 0;
}
