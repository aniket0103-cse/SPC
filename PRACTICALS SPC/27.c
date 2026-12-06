// Practical 27
// Created by Aniket
#include <stdio.h>
struct distance{
    int feet;
    int inches;
};
int main(){
    struct distance d1, d2, sum;
    printf("Enter first distance:\n");
    printf("Feet: ");
    scanf("%d", &d1.feet);
    printf("Inches: ");
    scanf("%d", &d1.inches);
    printf("\nEnter second distance:\n");
    printf("Feet: ");
    scanf("%d", &d2.feet);
    printf("Inches: ");
    scanf("%d", &d2.inches);
    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;
    sum.feet = sum.feet + sum.inches / 12;
    sum.inches = sum.inches % 12;
    printf("\nTotal Distance:\n");
    printf("Feet = %d\n", sum.feet);
    printf("Inches = %d\n", sum.inches);
    return 0;
}