#include<stdio.h>
int main(){
    int a, b, c, d;
    printf("Enter marks of Sunject 1=");
    scanf("%d", &a);

    printf("Enter marks of Sunject 2=");
    scanf("%d", &b);

    printf("Enter marks of Sunject 3=");
    scanf("%d", &c);

    d=(a+b+c)/3;

    if(a>=40 && b>=40&&c>40&&d>50){
        printf("Pass");
    }
    else{
        printf("fail");
    }
    return 0;
}