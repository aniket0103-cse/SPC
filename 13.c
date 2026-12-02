// Practical 13
// Created by Aniket
#include <stdio.h> 
int main(){
    int n, digit, count = 0, reverse = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    int temp = n;
    while (temp != 0){
        digit = temp % 10;
        count++;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }
    printf("Number of digits: %d\n", count);
    printf("Reverse: %d\n", reverse);
    return 0;
}