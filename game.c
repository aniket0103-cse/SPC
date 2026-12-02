#include<stdio.h>
int main(){
    int a,b;
    printf("Total no. of players:");
    scanf("%d",&a);
    printf("Total no. of rounds: ");
    scanf("%d",&b);
    int c=1;
    int d,e;
    int x=a;
    int f=0;
    while(c<=b){
        printf("no. of players joined after this round ");
        scanf("%d",&d);
        printf("no. of players left after this round ");
        scanf("%d",&e);
        f=x;
        x = f-e+d;
        c++;
    }
    printf("Total no. of players left after rounds: %d",x);
    return 0;
}