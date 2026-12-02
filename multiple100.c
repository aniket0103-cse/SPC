#include<stdio.h>
int main(){
    int a,b;

    printf("Enter your Balance");
    scanf("%d", &a);

    printf("Enter withdrawal amount");
    scanf("%d", &b);

    if(b%100==0 && b<=a){
        printf("Transaction Successful %d",b);
    }
    else{
        printf("Transaction Failed");
    }
    return 0;
}