#include<stdio.h>
int main(){
 int a,b,c;
 printf("Enter no.:");
 scanf("%d",&a);
     b=1;
     c=1;
    while(b<=a){
    int m=1;
    int d=1;
        while(m<=b){
            while(d<=c){
        printf("%d",d);
            m++;
            d++;
            if(m>b){
                printf("\n");
            }
        }
        c++;
        }
        b++;
    }
    return 0;
}