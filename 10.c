// Practical 10
// Created by Aniket
#include <stdio.h>
int main(){
    int marks;
    char grade;
    printf("Enter marks: ");
    scanf("%d", &marks);
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 75)
        grade = 'B';
    else if (marks >= 60)
        grade = 'C';
    else if (marks >= 40)
        grade = 'D';
    else
        grade = 'F';
    printf("Name: Aniket\n");
    printf("Grade: %c\n", grade);
    switch (grade){
        case 'A': printf("Excellent!\n"); break;
        case 'B': printf("Very Good!\n"); break;
        case 'C': printf("Good!\n"); break;
        case 'D': printf("Passed!\n"); break;
        case 'F': printf("Needs Improvement!\n"); break;
    }
    return 0;
}