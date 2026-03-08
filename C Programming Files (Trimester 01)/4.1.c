
#include <stdio.h>
          #include <math.h>
          int main()
{       float num;
     scanf("%f", &num);
     int floorResult = floorf(num);
      int ceilingResult = ceilf(num);
      printf("Floor = %d\n", floorResult);
      printf("Ceiling = %d", ceilingResult);
      return 0; }
