#include<stdio.h>
int main(void){
int a,f;
printf("Enter item no.:");
scanf("%d",&a);
printf("Enter quantity:");
scanf("%d",&f);

switch(a)
    {
        case 1:
        printf("Bill: %d",250*f);
        break;
        case 2:
        printf("Bill: %d",200*f);
        break;
        case 3:
        printf("Bill: %d",150*f);
        break;
        case 4:
        printf("Bill: %d",120*f);
        break;
        default:
        printf("Nothing ordered");        
    };
return 0;
}