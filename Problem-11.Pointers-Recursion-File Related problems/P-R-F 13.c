O/*#include <stdio.h>

int countDigits(int num)
{
    if (num == 0)
    {
        return 0;                           // base case: return 0 if the number is 0
    }
    else
    {
        return 1 + countDigits(num / 10);   // recursively count the digits by dividing the number by 10
    }
}

int main()
{
    int num;

    printf("\n Enter a number: ");
    scanf("%d", &num);

    printf(" The number of digits in %d is %d.\n", num, countDigits(num));

    return 0;
}
*/

#include <stdio.h>

int countDigits(int num, int count)
{
    if (num == 0)
    {
        return count;                           // base case: return the count when the number is 0
    }
    else
    {
        count++;                                // increment the count
        return countDigits(num / 10, count);    // recursively count the digits by dividing the number by 10
    }
}

int main()
{
    int num;

    printf("\n Enter a number: ");
    scanf("%d", &num);

    printf(" The number of digits in %d is %d.\n", num, countDigits(num, 0));

    return 0;
}

