// Practical 12
// Created by Aniket
#include <stdio.h>
int main(){
    int n, temp, digit, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    for (; temp > 0; temp /= 10)    {
        digit = temp % 10;
        sum += digit * digit * digit;
    }
    if (sum == n)
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);
    return 0;
}