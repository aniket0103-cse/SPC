#include<stdio.h>
int main(){
    float a,b;
    char c,d;
    printf("Press k to start: ");
    scanf(" %c",&d);
    while(d=='k'){
    printf("Enter first number: ");
    scanf("%f",&a);
    printf("Enter second number: ");
    scanf("%f",&b);
    printf("Enter operator (+,-,*,/): ");
    scanf(" %c", &c);       
    switch(c){
        case '+':
            printf("sum=%.2f",a+b);
            break;
        case '-':
            printf("difference=%.2f",a-b);
            break;
        case '*':
            printf("product=%.2f",a*b);
            break;
        case '/':
            if(b==0){
                printf("Error: Division by zero is not allowed.");
            }else{
                printf("quotient=%.2f",a/b);
            }
            break;
        default:
            printf("Invalid operator");
        }
        printf("\nPress k to continue: ");
        scanf(" %c",&d);
        if(d != 'k'){
            goto end; 
            }   
    }
    end:
    return 0;
}