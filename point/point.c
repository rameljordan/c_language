#include <stdio.h>

float discount(float price, int percentage);

int main(void)
{
    float regular;
    printf("Regualr Price: ");
    scanf("%f", &regular);

    int percent_off;
    printf("Percent Off:" );
    scanf("%d", &percent_off);

    float sale = discount(regular, percent_off);
    printf("Sale Price: %.2f\n", sale);

    return 0;
}

    float discount(float price, int percentage)
    {
     return price * (100 - percentage) / 100;

    }
