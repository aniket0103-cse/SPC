#include<stdio.h>
int main(){
    int a,b,c,d;
    printf("total no. of units consumed:");
    scanf("%d",&a);
    b=a*5;
    c=((a-100)*7)+500;
    d=((a-200)*10)+1200;
    if(a<=100)
    {
        printf("bill=%d",b);
    }
    else if(a>100&&a<=200)
    {
        printf("bill= %d",c);
    }
    else
    {
        printf("bill= %d",d);
    }
    return 0;
}