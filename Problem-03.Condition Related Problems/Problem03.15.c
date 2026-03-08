#include<stdio.h>
#include<stdio.h>
int main()
{
    int x, n1, n2, n3;
    printf (" Player-1 Picks A Number: ");
    scanf ("%d", &x);
    printf (" Player-2 Picks A Number: ");
    scanf ("%d", &n1);
    {
        if (x==n1)
        goto there;
        else
            printf ("\n  >> Wrong, 2 Chance(s) Left!\n\n");
    }
    printf (" Player-2 Picks Another Number: ");
    scanf ("%d", &n2);
    {
        if (x==n2)
        goto there;
        else
            printf ("\n  >> Wrong, 1 Chance(s) Left!\n\n");
    }
    printf (" Player-2 Picks Last Number: ");
    scanf ("%d", &n3);
    {
        if (x==n3)
        goto there;
        else
            printf ("\n  >> Wrong, 0 Chance(s) Left!\n\n");
    }

    if(x!=n1 && x!=n2 && x!=n3)
        printf ("\n  >>> Player-1 Wins!\n\n");
    else
    {
        there:
        printf ("\n  >>> Right, Player-2 Wins!\n\n");
    }

    return 0;
}



/*
#include<stdio.h>
main() {
   int i,num=64,flag=1,guess,count=0;
   printf("guess the number randomly here are some clues later");
   scanf("%d",&guess);
   do {
      if(num==guess) {
         flag=0;
      } else if(guess<num) {
         flag=1;
         printf("Your guess is lower than the number");
         count++;
      } else {
         flag=1;
         printf("Your guess is greater than the number");
         count++;
      }
      if(flag==1) {
         printf("sorry wrong enter! once again try it");
         scanf("%d",&guess);
      }
   } while(flag);
   printf("Congratulations! You guessed the correct number %d",num);
   printf("Total number of trails you attempted for guessing is: %d",count);

}
*/
