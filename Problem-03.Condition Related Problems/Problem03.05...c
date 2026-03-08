#include<stdio.h>
#include<math.h>
#include<stdbool.h>
/* Function to check if x is Power of 2 */
bool isPowerOfTwo(int num)
{
    if (num==0)
        return 0;
    return (ceil(log2(num))==floor(log2(num)));
}
//Driver code
int main()
{
    // Function call
    int num;
    scanf ("%d", &num);
    isPowerOfTwo(num) ? printf (" Yes\n") : printf (" No\n");
    return 0;
}
