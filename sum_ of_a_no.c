#include<stdio.h>
int main(){
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    int s=0;
    while(a > 0){
        s += a % 10;
        a /= 10;
    }
    printf("Sum of digits: %d\n", s);
    return 0;
}