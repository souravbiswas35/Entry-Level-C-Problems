
#include<stdio.h>
int main()
{           //Reverse= Original Number(Palindrome Number)
    int i, num, reminder, reverse=0;
    printf (" Enter any Numbers: ");
    scanf ("%d", &num);
    i=num;
    while (i!=0)
    {
        reminder=i%10;
        reverse=reverse*10 + reminder;
        i=i/10;
    }
    if (num==reverse)
        printf (" Palindrome\n");
     else
        printf (" Not Palindrome\n");

}

/*#include<stdio.h>
int main()
{           //Reverse= Original Number(Palindrome Number)
    int i, num, reminder, reverse=0;
    printf (" Enter any Numbers: ");
    scanf ("%d", &num);
    i=num;
    while (i!=0)
    {
        reminder=i%10;
        reverse=reverse*10 + reminder;
        i=i/10;
    }
    printf (" Reverse: %d\n", reverse);
}
*/
