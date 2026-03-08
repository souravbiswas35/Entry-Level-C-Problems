
#include<stdio.h>
int main()
{    int u,a,t,s;
        printf ("Enter The Velocity :");
        scanf ("%d",&u);
        printf ("\nEnter The Acceleration :");
        scanf ("%d",&a);
        printf ("\nEnter The Time In Second :");
        scanf ("%d",&t);
        s=u*t+0.5*a*t*t;
        printf ("\n s=%d=%d\n",s);
        return 0;  }
