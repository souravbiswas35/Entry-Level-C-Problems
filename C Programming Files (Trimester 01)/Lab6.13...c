#include<stdio.h>
int main()
{
    int a,ch;
    float b;
    scanf(" %d %f %d",&a,&b,&ch);
    if(ch==1){
        printf(" Addition: %d\n",a+b);
    }
    else if(ch==2){
        printf(" Subtraction: %d\n",a-b);
    }
    else if(ch==3){
        printf(" Multiplication: %d\n",a*b);
    }
    else if(ch==4){
        int ca;
        scanf("%d",&ca);
        if(ca==1){
            printf(" Quotient: %d\n",a/b);
        }
        else if(ca==2){
            printf(" Reminder: %d\n",a%b);
        }
    }
   return 0;
}

