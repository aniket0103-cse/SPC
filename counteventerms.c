#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int i=2;
    int c=0;
    while (i<=n){
        i+=2;
        c++;
    }
    printf("%d", c);
    return 0;
}