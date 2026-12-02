#include<stdio.h>
int main(){
    int a,b,c,m;
    scanf("%d",&a);
    printf("coupon applied");
    scanf("%d",m);
    b=a-((0.1)*a);
    c=a+40;
    if(a>=500){
    printf("%d",a);
    }
    else if( m==1 && a<=1000){
        printf("%d",b);
    }
    else if( m==0 && a<=1000){
        printf("Discount not available");
    }
    else if(a<100 && b<100){
    printf("Amount =100");
    }
    else{
    printf("%d",c);
    }
    return 0;
    
}