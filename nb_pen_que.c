#include<stdio.h>
int main(){
    int pen_qty;
    int nb_qty; 
    int pen_p;
    int nb_p; 
    
    printf("Enter pen_qty:");
    scanf("%d",&pen_qty);

    printf("Enter nb_qty:");
    scanf("%d",&nb_qty);

    printf("Enter pen_p:");
    scanf("%f",&pen_p);

    printf("Enter nb_p:");
    scanf("%f",&nb_p);

    float total= (pen_qty * pen_p) + (nb_qty * nb_p);
    printf("\n Total bill: %f",total);

    return 0;

    
}