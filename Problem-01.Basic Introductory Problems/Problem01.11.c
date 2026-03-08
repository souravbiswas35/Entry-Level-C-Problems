#include<stdio.h>
#include<limits.h>
#include<float.h>
int main()
{
    unsigned int a1=4294967295, a2=0;
    unsigned long int b1=4294967295, b2=0;
    unsigned long long int c1=18446744073709551615, c2=0;
    unsigned short int d1=65535, d2=0;

    printf (" The unsigned int value: %u\n", a1);
    printf (" The unsigned long int value: %lu\n", b1);
    printf (" The unsigned long long int value: %llu\n", c1);
    printf (" The unsigned short int value: %d\n\n", d1);

    printf (" The unsigned int value: %u\n", a2);
    printf (" The unsigned long int value: %lu\n", b2);
    printf (" The unsigned long long int value: %llu\n", c2);
    printf (" The unsigned short int value: %d\n\n", d2);

    printf (" The unsigned int Max value: %u\n", UINT_MAX);
    printf (" The unsigned long int Max value: %lu\n", ULONG_MAX);
    printf (" The unsigned long long int Max value: %llu\n", ULONG_LONG_MAX);
    printf (" The unsigned short int Max value: %d\n\n", USHRT_MAX);

    return 0;
}

