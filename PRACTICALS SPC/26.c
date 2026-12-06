// Practical 26
// Created by Aniket
#include <stdio.h>
struct student{
    int rollno;
    char name[50];
    float marks;
};
int main(){
    struct student s[5];
    int i;
    for (i = 0; i < 5; i++){
        printf("\nEnter details of student %d\n", i + 1);
        printf("Enter roll number: ");
        scanf("%d", &s[i].rollno);
        printf("Enter name: ");
        scanf("%49s", s[i].name);
        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }
    printf("\nStudent Information:\n");
    for (i = 0; i < 5; i++){
        printf("\nStudent %d\n", i + 1);
        printf("Roll Number: %d\n", s[i].rollno);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);
    }
    return 0;
}