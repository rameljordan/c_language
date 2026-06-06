#include <stdio.h>
#include <string.h>

int main(void)
{
   char c[100];

   do
   {
      printf("Dollar or Peso? ");
      scanf("%s", &c);

   } while (strcmp(c, "Dollar") !=0 && strcmp(c, "Peso"));

   int n;

   if (strcmp(c, "Dollar")==0)
   {
      printf("How much? ");
      scanf("%d", &n);
   }
   else if (strcmp(c, "Peso")==0)
   {
      printf("Magkano? ");
      scanf("%d", &n);
   }

   float const D = 61.47;

   if (strcmp(c, "Dollar")==0)
   {
      printf("Results %f", D * n);
   }
   else if (strcmp(c, "Peso")==0)
   {
      printf("Results %f", n / D);
   }

   return 0;
   
   
}