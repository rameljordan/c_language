#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
    char s[100]; 
    printf("Before ");
    scanf("%s", s);

    printf("After  ");
    for (int j = 0, n = strlen(s); j < n; j++)
    
    if (islower(s[j]))
    {
       printf("%c", toupper(s[j]));
    }
    else if (isupper(s[j]))
    {
        printf("%c", tolower);
    }
    else
    {
        printf("%c", s[j]);
    }
    printf("\n");
}
