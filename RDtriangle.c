#include<stdio.h>
int main(){
    int a,b,c,d;
    printf("Enter No.:");
    scanf("%d",&a);
    b=1;
    while(b<=a){
        c=a-b;
        while(c>=0){
            printf("%d",a);
            c--;
        }
        printf("\n");
        b++;
    }
    return 0;
}