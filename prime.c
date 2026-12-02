#include<stdio.h>
int main(){
    int a;
    printf("Enter a number: ");
    scanf("%d",&a);
if(a==1){
    printf("1 is neither prime nor composite");
}
else if(a==2){
    printf("2 is prime");
}
else{
    for(int b=2;b<=a/2;b++){
        if(a%b==0){
            printf("%d is not prime",a);
            return 0;
        }
    }
    printf("%d is prime",a);
}
return 0;
}

