
#include<stdio.h>
int main()	{
    int num, i, c=0;
    printf(" Enter the Number: ");
    scanf("%d", &num);
    i=2;                //i=1
   while(i<num)         //i<=num
    {
        if (num%i==0)
            c=c+1;
            break;
            i++;
    }
    if (c==0)           //c==2
        printf (" Prime\n");
    else
        printf (" Not Prime\n");
    return 0;	 }

