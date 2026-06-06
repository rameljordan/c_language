#include <stdio.h>

int main(void)
{
   int n;
   printf("How many scores? ");
   scanf("%d", &n);
   
    float scores[n];

    for (int i = 0; i < n; i++)
    {
        scores[i];
        printf("Score: ");
        scanf("%f", & scores[i]);
    }

    


    printf("Average: %.2f", (scores[0] + scores[1] + scores[2]) / 3.0);
}