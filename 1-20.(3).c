#include<stdio.h>
int main(){
    int a,n;
    a=0;
    while(a<=20){
        n=a%3;
        if(n==0){
        a++;
        continue;
        }
printf("%d\n",a);
a++;
    }
}