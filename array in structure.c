#include<stdio.h>
struct student{
    int roll_no;
    char name[50];
    float marks1;
    float marks2;
    float marks3;
};
int main(){
    struct student s1={101,"ABC",80,75,90};
    printf("Roll_no:%d\n",s1.roll_no);
    printf("Name:%s\n",s1.name);
    printf("Marks:%.2f\n",s1.marks1);
    printf("Marks:%.2f\n",s1.marks2);
    printf("Marks:%.2f\n",s1.marks3);
    return 0;
}