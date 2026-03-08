#include <stdio.h>
int main()
{
    int i, num, sumN=0, sum=0;
    scanf("%d", &num);
    printf (" Result: ");
    for (i = 1; i<= num; i++)
    {
        if (i % 2 != 0)
        {
            sum = sum+ i;
        }
        else
        {
            sumN =sumN+ i;
        }
    }
    printf (" %d\n", sum - sumN);
    return 0;
}
