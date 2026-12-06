// Practical 7
// Created by Aniket
#include <stdio.h>
int main(){
    int a = 10, b = 5;
    printf("Name: Aniket\n");
    // Arithmetic
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    // Relational
    printf("Greater: %d\n", a > b);
    // Logical
    printf("Logical AND: %d\n", a > 0 && b > 0);
    // Assignment
    a += 2;
    printf("Assignment: %d\n", a);
    // Increment and Decrement
    a++;
    b--;
    printf("Increment: %d\n", a);
    printf("Decrement: %d\n", b); 
    // Bitwise
    printf("Bitwise AND: %d\n", a & b);
    printf("Bitwise OR: %d\n", a | b);
    return 0;
}