#include<stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    int b;
    scanf("%d",&b);
    if(a<b){
        int c=a;
        while(c<=a){
            if(b%c==0 && a%c==0){
                break;
            }
            c--;
        }
        printf("%d\n",c);
    }
    else{
        int d=b;
        while(d<=b){
            if(a%d==0 && b%d==0){
                break;
            }
            d--;
        }
        printf("%d\n",d);
    }
    return 0;
}