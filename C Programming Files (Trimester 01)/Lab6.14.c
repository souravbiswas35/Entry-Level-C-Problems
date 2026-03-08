#include<stdio.h>
int main()
{
    int a,ch;
    float b;
    scanf("%d %f %d",&a,&b,&ch);
    if(ch==1){
        printf("Addition: %d\n",a+b);
    }
    else if(ch==2){
        printf("Subtraction: %d\n",a-b);
    }
    else if(ch==3){
        printf("Multiplication: %d\n",a*b);
    }
    else if(ch==4){
            if(b!=0)
        {int ca;
        scanf("%d",&ca);
        if(ca==1){
            printf("Quotient: %d\n",a/(int)b);
        }
        else if(ca==2){
            printf("Reminder: %d\n",a%(int)b,2);}
    }
    else{printf("Error: Divisor is zero.\n");}
    }
   return 0;
}

