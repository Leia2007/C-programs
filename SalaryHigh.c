#include <stdio.h>
struct Employee
{
    int id;
    char name[50];
    float salary;
};
int main()
{
    struct Employee e[100];
    int n, i;
    printf("Enter the number of employees: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &e[i].id);
        printf("Enter Name: ");
        scanf(" %[^\n]", e[i].name);
        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);
    }
    int max = 0;
    for (i = 1; i < n; i++)
    {
        if (e[i].salary > e[max].salary)
        {
            max = i;
        }
    }
    printf("\nEmployee with the highest salary:\n");
    printf("ID: %d\n", e[max].id);
    printf("Name: %s\n", e[max].name);
    printf("Salary: %.2f\n", e[max].salary);
    return 0;
}