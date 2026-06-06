#include <stdio.h>

int main(void)
{
    int n;
    do
    {
        printf("Size");
        scanf("%d", &n);
    }
    while ( n < 1 );

    for (int j = 0; j < n; j++ )
    {
          for (int k = 0; k < n; k++)  
            {
                printf("#");
            }
            printf("\n");    
    }
}