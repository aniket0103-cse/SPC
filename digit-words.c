#include <stdio.h>

int main(void) {
int a,b,c,d;
printf("Enter a number: ");
scanf("%d",&a);

d=0;
while(a>0){
        c=a%10;
        d=d*10+c;
        a=a/10;
    }
printf("%d\n",d);
while(d>0){

    b=d%10;
        if(b==1){
            printf("One" );
            }
        else if(b==2){
            printf("Two" );
            }
        else if(b==3){
            printf("Three" );
            }
        else if(b==4){
            printf("Four" );
            }
        else if(b==5){
            printf("Five" );
            }
        else if(b==6){
            printf("Six" );
            }
        else if(b==7){
            printf("Seven");
            }
        else if(b==8){
            printf("Eight");
            }
        else if(b==9){
            printf("Nine");
            }
        else if(b==0){
            printf("Zero");
            }
        else{
            printf("Invalid");
            }
            d=d/10;
    }
    return 0;
}