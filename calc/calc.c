#include <stdio.h>
#include <string.h>

int main(void)
{
     long x, y;
     char c[100];
    
    do
    {
        
        printf("add or subtract or divide or multiply\n");
        scanf("%s", c);
    }
    while (strcmp(c, "add") != 0 && strcmp(c, "subtract") != 0 && strcmp(c, "multiply") != 0 && strcmp(c, "divide"));
     
    printf(" x: ");
    scanf("%li", &x);

    
     printf(" y: ");
     scanf("%li",  &y);

    if (strcmp(c, "add")==0)
    {
       printf("Result: %li\n", x + y);
    }
    else if (strcmp(c, "subtract")==0)
    {
        printf("Result: %li\n", x - y);
    }
    else if (strcmp(c, "multiply")==0)
    {
        printf("Result: %li\n", x * y);
    }
    else if (strcmp(c, "divide")==0)
    {
        printf("Result: %li\n", x / y);
    }
    printf("\n");
    
    
    
}


























