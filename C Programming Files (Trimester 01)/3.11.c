
#include <stdio.h>
int main()
{   int r,hr,min,sec;
    scanf("%d",&r);
    hr = r/3600;
    sec = r%3600;
    min = sec/60;
    sec = sec%60;
    printf("%d hour %d minute %d second",hr,min,sec);

    return 0;
}
