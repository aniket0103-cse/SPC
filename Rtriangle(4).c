#include<stdio.h>
int main(){
 int a,b,c;
 printf("Enter no.:");
 scanf("%d",&a);
     b=1;
     c=1;
    while(b<=a){
    int m=1;
        while(m<=b){
        printf("%d",b);
            m++;
            c++;
            if(m>b){
                printf("\n");
            }
        }
        b++;
    }
    return 0;
}