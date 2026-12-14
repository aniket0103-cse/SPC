#include <stdio.h>
int main(){
    int a ,b,c,d,e,f;
    printf("Eneter a number: ");
    scanf("%d",&a);
    f=0;
    e=a;
    while(a>0){
        b=a%10;
        d=1;
        c=1;
        while(c<=b){
            d*=c;
            c++;
        }
        f+=d;
        a/=10;
    }
    if(f==e){
        printf("Strong number");
    }
    else{
        printf("Not a strong number");
    }
}