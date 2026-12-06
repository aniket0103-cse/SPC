// Practical 3: Macros and Preprocessor Directives
// Created by: Aniket
#include <stdio.h>
// Defining constants using macros
#define PI 3.14
#define AGE 18
#define NAME "Aniket"
int main(){
    // Displaying information using macros
    printf("Welcome to C Programming!\n");
    printf("My name is %s.\n", NAME);
    printf("My age is %d.\n", AGE);
    printf("Value of PI = %.2f\n", PI);
    /* 
       This is a multi-line comment.
       Comments are ignored during compilation.
    */
    printf("Comments do not affect program execution.\n");
    return 0;
}