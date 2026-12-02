#include <stdio.h>
int main(){
    int a,c;
    printf("Enter a number: ");
    scanf("%d",&a);
    int b=0;
    int d=0;
    b=a;
    while(a>0){
        c=a%10;
        d=d*10+c;
        a=a/10;
    }
    if (d==b){
        printf("Palindrome");
    }
    else{
        printf("Not Palindrome");
    }
    return 0;
}