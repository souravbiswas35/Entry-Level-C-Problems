#include<stdio.h>
int main()
{
    int Int;
    float Float;
    double Double;
    char Char;
    //sizeof evaluates the size of a variable.
    printf (" \n Size of int in byte(s)=%zu\n", sizeof(Int));
    printf (" Size of float in byte(s)=%zu\n", sizeof(Float));
    printf (" Size of double in byte(s)=%zu\n", sizeof(Double));
    printf (" Size of char in byte(s)=%zu\n", sizeof(Char));
    // In "%zu" format, z is a length modifier and u stand for unsigned type.
    return 0;
}
