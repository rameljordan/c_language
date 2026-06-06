#include <stdio.h>
#include <string.h>

typedef struct
{
    char name[50];
    char number[50];
}
person;

int main(void)
{
    person people[3];

    strcpy(people[0].name, "David");
    strcpy(people[0].number, "+1098765");

    strcpy(people[1].name, "Yuliia");
    strcpy(people[1].number, "+1234567");

    strcpy(people[2].name, "John");
    strcpy(people[2].number, "-543210");

    char name[50];
    printf("Name: ");
    scanf("%s", name);

    for (int i = 0; i < 3; i++)
    {
        if (strcmp(people[i].name, name)==0)
        {
            printf("Found %s\n", people[i].number);
            return 0;
        }
    }
    printf("Not Found\n");
    return 1;

}
