#include<stdio.h>
int main(){
    int n,a;
    scanf("%d",&n);
    a=n%10;
    int i=1;
    while (a<=10){
        printf("%d\n", n*i);
        i++;
        a++;
    }
}