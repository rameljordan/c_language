#include <stdio.h>

int main(void) {

   long x, y;

   printf(" x: ");
   scanf("%li", &x);

   printf(" y: ");
   scanf("%li",  &y);
    
   long z = x + y;

   // reuse z as much as you want 
   printf("z = %li\n", x + y);
   printf("z doubled = %li\n", z * 2);
   printf("z + x =  %li\n", z + x);
   printf("z + y = %li\n", z + y);
   printf(" z squared = %li\n", z * z);
   
   return 0;
}