#include<stdio.h>
int mian(){
    int a,b;

    printf("Eneter your Balance");
    scanf("%d", &a);

    printf("Eneter withdrawal amount");
    scanf("%d", &b);

    if(b%100==0 && b<=a){
        printf("Amount Withdrawl=",b);
    }
    else{
        printf("You Cannot withdraw amount because it either not mutiple of 100 or insufficient balance");
    }
    return 0;
}