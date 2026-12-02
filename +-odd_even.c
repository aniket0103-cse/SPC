#include<stdio.h>
int main(){
    int a;
    
    printf("Enter the no.");
    scanf("%d", &a);

    if(a>=0 &&a%2==0){
    printf("POSITIVE and Even");
    }
    else if (a>=0 && a%2!=0){
    printf("POSITIVE and ODD");
    }
    else if (a<0 && a%2==0){
    printf("NEGATIVE and EVEN");
    }
    else{
        printf("NEGATIVE and ODD");
    }
    return 0;
}