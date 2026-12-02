#include <stdio.h>
int main(){
    int a,b,c,d,e;
    scanf("%d",&a);
    b=1;
    e=0;
    while(b<=a){
        scanf("%d %d",&c,&d);
        e=e-c+d;
        b++;
    }
    printf("%d",e);
    return 0;
}