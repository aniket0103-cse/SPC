#include<stdio.h>
int main(){
 int a,b;
 char c,d;
 printf("Enter no.:");
 scanf("%d",&a);
     b=1;
     d='A';
    while(b<=a){
        int m=1;
        c=d;
        while(m<=a){
            printf("%c",c);
            m++;
            c++;
            if(m>a){
                printf("\n");
            }
        }
        b++;
        d++;
    }
}