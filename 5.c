// Practical 5: Variables, Constants and Scope
// Created by: Aniket
#include <stdio.h>
// Global variable
int globalNumber = 100;
int main(){
    // Local variables of different data types
    int studentAge = 18;
    float studentMarks = 92.5;
    char studentGrade = 'A';
    // Declaring a constant
    const float PI = 3.14;
    // Displaying variable values
    printf("      STUDENT INFORMATION      \n");
    printf("Name: Aniket\n");
    printf("Age: %d\n", studentAge);
    printf("Marks: %.2f\n", studentMarks);
    printf("Grade: %c\n", studentGrade);
    // Displaying constant
    printf("Value of PI: %.2f\n", PI);
    return 0;
}