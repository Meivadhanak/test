#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[50];
    int salary;
} Employee;

int main() {
    int totalEmployees = 2;

    Employee* employees = malloc(totalEmployees * sizeof(Employee));
    if (employees == NULL) {
        printf("Initial memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < totalEmployees; i++) {
        printf("Enter name of employee %d: ", i + 1);
        scanf(" %[^\n]", employees[i].name);

        printf("Enter salary of employee %d: ", i + 1);
        scanf("%d", &employees[i].salary);
    }
    
    totalEmployees = 5;
    Employee* temp = realloc(employees, totalEmployees * sizeof(Employee));
    if (temp == NULL) {
        printf("Reallocation failed.\n");
        free(employees); 
        return 1;
    }
    employees = temp;


    for (int i = 2; i < totalEmployees; i++) {
        printf("Enter name of employee %d: ", i + 1);
        scanf(" %[^\n]", employees[i].name); 

        printf("Enter salary of employee %d: ", i + 1);
        scanf("%d", &employees[i].salary);
    }

    printf("\nEmployee List:\n");
    for (int i = 0; i < totalEmployees; i++) {
        printf("Name: %s, Salary: %d\n", employees[i].name, employees[i].salary);
    }

    free(employees);

    return 0;
}

Employee *employee = malloc (totalemployee*sizeof(employee));
if (employee == NULL){
    printf("memory allocation failed"):
    return 1;
}