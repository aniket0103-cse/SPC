#include<stdio.h>
int main(){
 int a,b;
 printf("Enter no.:");
 scanf("%d",&a);
     b=1;
    while(b<=a){
    int m=1;
        while(m<=a){
        printf("%d",a);
            m++;
            if(m>a){
                printf("\n");
            }
        }
        b++;
    }
    return 0;
}