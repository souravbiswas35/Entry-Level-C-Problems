
#include <stdio.h>
int main()
{
    double num;
    printf("Enter a number: ");
    scanf("%lf", &num);
    if (num <= 0.0)
        {
        if (num == 0.0)
            printf("A Positive Number.");
        else
            printf("A Negative Number.");
        }
    else
        printf("A Positive Number.");

    return 0;
}



