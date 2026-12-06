// Practical 9
// Created by Aniket
#include <stdio.h>
#include <math.h>
int main(){
    float u = 5, a = 2, t = 3;
    float b = 4, c = 2, p = 3;
    float W = u + a * t;
    float S = u * t + 0.5 * a * t * t;
    float T = 2 * a + b + 9 * c;
    float H = sqrt(b * b + p * p);
    printf("Name: Aniket\n");
    printf("W = %.2f\n", W);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);
    return 0;
}