#include<stdio.h>
struct employee{
    int id;
    char name[50];
    float salary;
};
int main(){
    struct employee e1={1001,"ABC",30000};
    printf("ID:%d\n",e1.id);
    printf("Name:%s\n",e1.name);
    printf("Salary:%.2f\n",e1.salary);
    return 0;
}