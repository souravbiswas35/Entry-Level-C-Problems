#include <stdio.h>
int main()
{
    int t,fh,h,fifty,ten,five,one;
    scanf("%d",&t);
    fh=t/500;
    h=t%500/100;
    fifty=t%500%100/50;
    ten=t%500%100%50/10;
    five=t%500%100%50%10/5;
    one=t%500%100%50%10%5;

    printf("%d note(s) of 500\n",fh);
    printf("%d note(s) of 100\n",h);
    printf("%d note(s) of 50\n",fifty);
    printf("%d note(s) of 10\n",ten);
    printf("%d note(s) of 5\n",five);
    printf("%d note(s) of 1\n",one);
    return 0;
}
