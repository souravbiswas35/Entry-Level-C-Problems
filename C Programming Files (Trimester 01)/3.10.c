
#include <stdio.h>
int main()
{
    int r,inch,ft;
    scanf("%d",&r);
    ft = r/12;
    inch = r%12;
    printf("%d feet %d inch",ft,inch);
    return 0;
}
