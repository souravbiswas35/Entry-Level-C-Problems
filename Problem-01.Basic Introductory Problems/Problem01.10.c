 #include<stdio.h>
 #include<limits.h>
 #include<float.h>
 int main()
 {
      printf (" The long int value: %ld\n", LONG_MAX);
      printf (" The long long int value: %lld\n", LONG_LONG_MAX);
      printf (" The long double value: %E\n", DBL_MAX);
      printf (" The sort int value: %hd\n\n", SHRT_MAX);

      printf (" The long int value: %ld\n", LONG_MIN);
      printf (" The long long int value: %lld\n", LONG_LONG_MIN);
      printf (" The long double value: %E\n", DBL_MIN);
      printf (" The sort int value: %hd\n\n", SHRT_MIN);
      return 0;
 }
