#include<stdio.h>
int main(){
int a,b,c,d;
printf("Enter number:");
scanf("%d",&a);
b=1;

while(b<=a){
    d=a-b;
    c=1;
    while(c<=b){
        while(d>0){
            d--; 
            printf(" ");
        }
        printf("%d",a);
        c++;
    }
    printf("\n");
    b++;
}
    return 0;
}