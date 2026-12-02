#include<stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    int b=0;
    for(int c=1;c<=a;c++){
        b+=c;
    }
    printf("%d",b);
    return 0;
}