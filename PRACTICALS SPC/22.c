// Practical 22
// Created by Aniket
#include <stdio.h>
int main(){
    int marks[5], i;
    int total = 0, highest, lowest;
    float average;
    printf("Enter marks of 5 students:\n");
    for (i = 0; i < 5; i++){
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }
    highest = lowest = marks[0];
    for (i = 1; i < 5; i++){
        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }
    average = total / 5.0;
    printf("\nTotal marks = %d", total);
    printf("\nAverage marks = %.2f", average);
    printf("\nHighest marks = %d", highest);
    printf("\nLowest marks = %d\n", lowest);
    int a[2][2], b[2][2], c[2][2];
    printf("\nEnter first matrix:\n");
    for (i = 0; i < 2; i++){
        for (int j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    }
    printf("Enter second matrix:\n");
    for (i = 0; i < 2; i++){
        for (int j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);
    }
    printf("\nSum of matrices:\n");
    for (i = 0; i < 2; i++){
        for (int j = 0; j < 2; j++){
            c[i][j] = a[i][j] + b[i][j];
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
    return 0;
}