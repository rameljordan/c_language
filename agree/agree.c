#include <stdio.h>

int main(void)
{
    char c;
    printf("Do you agree?");
    scanf("%s", &c);

    if (c == 'y')
    {
        printf("Agreed\n");
    }
    else if (c == 'n')
    {
        printf("Not Agreed\n");
    }
    return 0;
}