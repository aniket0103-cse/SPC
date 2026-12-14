#include <stdio.h>
int main(){
    int a ,b,c,d,e,f;
    printf("Enter a number: ");
    scanf("%d",&a);
    b=1;
    e=a;
    c=0;
    while(b<=a/2){
        if(a%b==0){
            c+=b;
        }
        b++;
    }
    if(c==e){
        printf("Perfect number");
    }
    else{
        printf("Not a perfect number %d",c);
    }
    return 0;
}