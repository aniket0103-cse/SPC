#include<stdio.h>
int main(){
    int a,b;
    printf("Enter bill amount:");
    scanf("%d",&a);
    printf("Late payment?(1 for yes, 0 for no):");
    scanf("%d",&b);
    if(b==1 && a>2000){
        printf("%d",a+100);
    }
    else if(b==0){
        printf("Already paid.");
    }
    else if(b==1 && a<2000){
        printf("No late payment fee.");
    }
    else{
        printf("Invalid input.");
    }
    return 0;
}