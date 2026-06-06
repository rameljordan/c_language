#include <stdio.h>
#include <string.h>

int main(void)
{
    char *string[] = {"battleship", "boot", "iron", "thimble", "top hat"};

     char s[100];
    printf("String: ");
    fgets(s, 100, stdin);
    for (int i = 0; i < 6; i++)
    {
        if (strcspn(string[i], s)==0)
        {
            printf("Found\n");
            return 0;
        }
        
    }
    printf("Not Found\n");
    return 1;   
}
