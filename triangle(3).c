#include<stdio.h>
int main(){
int a,b,c,d;
printf("Enter Number:");
scanf("%d",&a);
b=1;
while(b<=a){
    c=1;
    while(c<=b){
        printf(" ");
        c++;
    }
    int m=1;
    d=a-b;
    while(m<=(2*d)-1){
        printf("%d",a);
        m++;
    }
    printf("\n");
    d--;
    b++;
}
    return 0;
}