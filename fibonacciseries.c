#include<stdio.h>
int main(){
    int a,b,c,d,m;
    printf("Search value:");
    scanf("\n%d",&a);
    b=1;
    d=1;
    m=2;
    while(b<=a){
        c=m+d;
        d=m;
        m=c;
        b++;
    }
    printf("%d",c);
return 0;
}