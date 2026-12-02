#include<stdio.h>
int main(){
int a,b,c,d;
printf("Enter Number:");
scanf("%d",&a);
b=1;
while(b<=a){
    d=a-b;
    while(d>0){
        printf(" ");
        d--;
    }
    c=1;
    while(c<=(2*b)-1){
        printf("%d",a);
        c++;
    }
    printf("\n");
    b++;
}
return 0;
}