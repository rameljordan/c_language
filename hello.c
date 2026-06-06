#include <stdio.h>

int main()
 {
char answer[100];

    printf("what is your name child?");
    fgets(answer, 100, stdin);
    printf("you have a beautiful name, %s!/n", answer);

    printf("can i ask, what do you want to be able to do by the end of this year?");
    fgets(answer, 100, stdin);
    printf("wow thats an amazing goal, i know you'll achieve that, just keep doing your best kid!");
    printf("just keep doing your best, and be your number 1 supporter!");

    printf(" but can i ask one more thing? what do you want to be able to do for yourself?");
    fgets(answer, 100, stdin);
    printf(" that's a very great thing to aim for jordan, i know you'll reach that no matter what, you are more than capable");

    return 0;

 }
