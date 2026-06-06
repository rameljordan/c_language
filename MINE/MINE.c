#include <stdio.h>

int main(void)
{
    const int MINE = 2;
    int points;
    printf("how many points did you lose?");
    scanf("%d", &points);

    if (points < MINE)
    {
        printf("you lost fewer points than me\n");
    
    }
    else if (points > MINE)
    {
        printf("you lost more points than me\n");
    }
    else
    {
        printf("you lost the same points as me\n");
    }
    return 0;
}