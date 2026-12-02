#include <stdio.h>
int main(){
    int a,c;
    printf("Enter a number: ");
    scanf("%d",&a);
    int d=0;
    while(a>0){
        c=a%10;
        d=d*10+c;
        a=a/10;
    }
        printf("%d\n",d);
    return 0;
}