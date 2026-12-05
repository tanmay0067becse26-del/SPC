/* Lecture 57-58: Five employees using array of structure and array within structure */
#include <stdio.h>

struct Employee
{
    int id;
    char name[30];          /* array within structure (string) */
    float salary[3];        /* array within structure: salary of last 3 months */
};

int main()
{
    struct Employee emp[5];     /* array of structure */
    int i, j;
    float total;

    for (i = 0; i < 5; i++)
    {
        printf("Employee %d - enter id, name and 3 monthly salaries: ", i + 1);
        scanf("%d %29s", &emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }

    printf("\nID\tName\t\tTotal (3 months)\n");
    for (i = 0; i < 5; i++)
    {
        total = 0;
        for (j = 0; j < 3; j++) total += emp[i].salary[j];
        printf("%d\t%-10s\t%.2f\n", emp[i].id, emp[i].name, total);
    }
    return 0;
}
