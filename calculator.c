#include <stdio.h>
int main(){
    float a;
    float b;

    printf("Enter you first no." );
    scanf("%f",&a);

    printf("Enter you second no." );
    scanf("%f",&b);

    float add =( a + b);
    printf("\nsum=%f",add);

    float minus =( a - b);
    printf("\ndifference=%f",minus);

    float mul =( a * b);
    printf("\nproduct=%f",mul);

    float dif =( a / b);
    printf("\nquotient=%.2f",dif);

    return 0;

}