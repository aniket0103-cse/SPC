// Practical 15 (ii)
// Created by Aniket
#include <stdio.h>
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    switch (n > 0 ? 1 : (n < 0 ? -1 : 0)){
        case 1:
            printf("Positive number\n");
            break;

        case -1:
            printf("Negative number\n");
            break;

        case 0:
            printf("Zero\n");
            break;
    }
    return 0;
}