#include<stdio.h>
    int main(){
        int a,b,c,d;
        scanf("%d", &a);
        b=(a*5)+50;
        c=550+(a-100)*7;
        d=1250+(a-200)*10;
        if(a<100 && a>30){
        printf("Your bill is %d",b);}
        else if(a>=100 && a<200){
        printf("Your bill is %d",c);}
        else if(a<=30){
        printf("Your bill is 150");}
        else{
        printf("Your bill is %d",d);}
        return 0;
    }