 #include<stdio.h>
 #include<limits.h>
 #include<float.h>
 int main()
 {
     long int a1=2147483647, a2=-2147483648;
     long long int b1=9223372036854775807, b2=-9223372036854775808;
     long double c1=1.1E+4932, c2=3.4E-4932;
     short int d1=32767, d2=-32768;

      printf (" The long int value: %ld\n", a1);
      printf (" The long long int value: %lld\n", b1);
      printf (" The long double value: %Lf\n", c1);
      printf (" The sort int value: %hd\n\n", d1);

      printf (" The long int value: %ld\n", a2);
      printf (" The long long int value: %lld\n", b2);
      printf (" The long double value: %Lf\n", c2);
      printf (" The sort int value: %hd\n\n", d2);
      return 0;
 }

