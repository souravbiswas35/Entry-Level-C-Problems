#include<stdio.h>
int x = 10; // global variable
int main()
{
   int y = 20; // local variable
   printf (" A. Global: %d\n", x);
   printf (" B. Local: %d\n", y);
   display (); // to work display function
   return 0;
}
void display() // display function
{
     printf (" C. Global: %d\n", x);
}
