#include<stdio.h>
void swap(int a,int b)
{
    int z=a;
    a=b;
    b=z;
    printf("\nIn swap function:%d %d",a,b);
}
int main(void){
    int a,b;
    scanf("\nBefore swap function: %d %d",&a,&b);
    swap(a,b);
    printf("\nAfter swap function: %d %d",a,b);
    return 0;
}