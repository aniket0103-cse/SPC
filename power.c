#include<stdio.h>
#include<math.h>
int main(){
    int a, b, c, d;
    printf("Enter the no:");
    scanf("%d", &a);

    printf("Enter the power:");
    scanf("%d", &b);

    d=pow(a,b);

    printf("\n Square= %d",d);
    printf("\n Absolute Value= %d",a);

    c=sqrt(a);
    printf("\n Square root= %d",c);

    return 0;
}
