#include <stdio.h>
int main()
{
    int a;
    printf("Enter total no. of balls: ");
    scanf("%d", &a);
    printf("overs:%d",a/6);
    printf("balls:%d",a%6);
    return 0;
}