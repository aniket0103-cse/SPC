// Practical 18 (c)
// Created by Aniket
#include <stdio.h>
int main(){
    int i;
    for(i = 1; i <= 5; i++)    {
        if(i == 2)
            continue;
        if(i == 4)
            break;
        printf("%d ", i);
    }
    printf("\nUsing goto:\n");
    i = 1;
start:
    printf("%d ", i);
    i++;
    if(i <= 3)
        goto start;
    return 0;
}