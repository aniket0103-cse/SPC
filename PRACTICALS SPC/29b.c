// Program 29b
// Created by Aniket
#include <stdio.h>
struct employee{
    int id[5];
    char name[5][30];
    float salary[5];
};
int main(){
    struct employee e;
    int i;
    for (i = 0; i < 5; i++){
        printf("\nEnter details of employee %d\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &e.id[i]);
        printf("Enter Name: ");
        scanf("%29s", e.name[i]);
        printf("Enter Salary: ");
        scanf("%f", &e.salary[i]);
    }
    printf("\nEmployee Information:\n");
    for (i = 0; i < 5; i++){
        printf("\nEmployee %d\n", i + 1);

        printf("ID: %d\n", e.id[i]);
        printf("Name: %s\n", e.name[i]);
        printf("Salary: %.2f\n", e.salary[i]);
    }
    return 0;
}