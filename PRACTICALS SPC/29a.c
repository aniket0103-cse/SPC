// Practical 28a
// Created by Aniket
#include <stdio.h>
struct employee{
    int id;
    char name[30];
    float salary;
};
int main(){
    struct employee e[5];
    int i;
    for (i = 0; i < 5; i++){
        printf("\nEnter details of employee %d\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &e[i].id);
        printf("Enter Name: ");
        scanf("%29s", e[i].name);
        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);
    }
    printf("\nEmployee Information:\n");
    for (i = 0; i < 5; i++){
        printf("\nEmployee %d\n", i + 1);

        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salary: %.2f\n", e[i].salary);
    }
    return 0;
}