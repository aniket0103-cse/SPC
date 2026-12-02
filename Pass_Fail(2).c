/*#include<stdio.h>
//int main(){
    //int a,b,c,d,e;
    printf("Sub 1:");
    scanf("%d",&a);
    printf("Sub 2:");
    scanf("%d",&b);
    printf("Sub 3:");
    scanf("%d",&c);
    printf("Sub 4:");
    scanf("%d",&d);
    printf("Sub 5:");
    scanf("%d",&e);
    if (a>=35 && b>=35 && c>=35 && d>=35 && e>=35){
        printf("\nPass");
    }
    else{
        printf("\nFail");
    }
    float f = a + b + c + d + e;
    printf("\nTotal Marks = %.2f", f);
    printf("\nAvg. Marks = %.2f", f/5);

    return 0;
}*/
#include<stdio.h>
int main(){
    int a,b,c;
    b=1;
    while(b<=5){
        printf("Enter marks of subject %d :%d",b, &a);
        c+=a;
        b++;
    }
    printf("total marks=%d",c);
    printf("Avg. marks=%d",c/5);
    return 0;
}