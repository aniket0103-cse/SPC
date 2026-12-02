#include<stdio.h>
int main(){
    int a,b,c,d,e,f,g,h;
    printf("Enter Number:");
    scanf("%d",&a);
    b=1;
while(b<=a){
    c=1;
    while(c<b){
        printf("m ");
        c++;
    }
    d=a;
    while(d>0){
        printf("%d");
        d--;
    }
}
printf("\n");
        b++;
    return 0;
}