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
    d=d+a;
    if(d==a){
        printf("The number is a palindrome.\n");
    } else {
        printf("The number is not a palindrome.\n");
    }
    return 0;
}