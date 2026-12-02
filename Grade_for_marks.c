#include<stdio.h>
int main(){
    int a;
    printf("Enter marks:");
    if (scanf("%d", &a) != 1) {
        printf("Invalid input");
        return 1;
    }
    
    if(a >= 90 && a <= 100){
        printf("A+");
    }
    else if(a >= 80){
        printf("A");
    }
    else if(a >= 70){
        printf("B");
    }
    else if(a >= 60){
        printf("C");
    }
    else if(a >= 50){
        printf("D");
    }
    else if(a >= 40){
        printf("E");
    }
    else {
        printf("Fail");
    }
    return 0;
}