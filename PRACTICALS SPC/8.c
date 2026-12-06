// Practical 8
// Created by Aniket
#include <stdio.h>
int main(){
    int a = 10, b = 25, c = 15;
    int max = (a > b && a > c) ? a :
              (b > c) ? b : c; 
    float x = (float)a;
    char ch = (char)65;
    printf("Name: Aniket\n");
    printf("Maximum number: %d\n", max);
    printf("Integer to Float: %.2f\n", x);
    printf("Integer to Character: %c\n", ch);
    return 0;
}