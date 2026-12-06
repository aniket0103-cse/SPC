// Practical 21
// Created by Aniket
#include <stdio.h>
int x = 100;  // Global variable
void display(){
    auto int a = 10;
    static int b = 0;
    register int c = 20;
    b++;
    printf("Auto variable = %d\n", a);
    printf("Static variable = %d\n", b);
    printf("Register variable = %d\n", c);
}
int main(){
    extern int x;
    printf("Extern variable = %d\n", x);
    display();
    display();
    display();
    return 0;
}