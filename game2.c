#include<stdio.h>
int main(){
    int a,b,c,d,e,f;
    printf ("Enter total distance: ");
    scanf("%d",&a);
    b=a;
    d=0;
    e=0;
    while(b>0){
        c=b/2;
        e=e+c;
        f=e;
        b=b/2;
        printf("Distance covered in this step: %d\n",b);
        d++;
    }
    printf("total distance covered: %d",f);
    printf("\nTotal no. of steps: %d",d);
    return 0;
}