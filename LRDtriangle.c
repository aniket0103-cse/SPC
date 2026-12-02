#include<stdio.h>
int main(){
int a,b,c,d;
printf("Enter number:");
scanf("%d",&a);
b=1;
while(b<=a){
    c=1;
    while(c<=b){
        printf(" ");
        c++;
    }
    d=a-b;
    while(d>0){
        printf("%d",a);
        d--;
    }
    printf("\n");
    b++;
}
    return 0;
}