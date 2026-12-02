#include<stdio.h>
int main(){
    int a,b;
    char c;
    scanf("%d,%d,%c",&a,&b,&c);
    if(c=='+'){
        printf("Ans %d",a+b);
    }
    else if(c=='-'){
        printf("Ans %d",a-b);
    }
    else if(c=='*'){
        printf("Ans %d",a*b);
    }
    else if(c=='/'){
        printf("Ans %d",a/b);
    }
    else if(c=='%'){
        printf("Ans %d",a%b);
    }
}