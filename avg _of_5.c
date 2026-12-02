#include <stdio.h>
int main(){

    int m1;
    int m2;
    int m3;
    int m4;
    int m5;

    printf("m1:");
    scanf("%d",&m1);

    printf("m2:");
    scanf("%d",&m2);

    printf("m3:");
    scanf("%d",&m3);

    printf("m4:");
    scanf("%d",&m4);

    printf("m5:");
    scanf("%d",&m5);

    float total = ((m1 + m2 + m3 + m4 + m5)/5);
    printf("\navg=%f",total);
}