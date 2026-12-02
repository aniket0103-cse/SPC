#include<stdio.h>
int main(){
 int a,b;
 char c;
 printf("Enter no.:");
 scanf("%d",&a);
     b=1;
     c='A';
    while(b<=a){
    int m=1;
        while(m<=b){
        printf("%c",c);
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