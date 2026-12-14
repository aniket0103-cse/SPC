#include <stdio.h>
int main(){
    int a,b,c,d;
    float e;
    printf("Enter number of lectures you have attended: ");
    scanf("%d",&a);
    printf("Enter total number of lectures: ");
    scanf("%d",&b);
    printf("Enter number of lectures you wish to skip: ");
    scanf("%d",&c);
    d = b+c;
    e = (a*100)/d;
    printf("Your attendance percentage will be if you skip %d lectures: %.2f%%\n",c,e);
    printf("\nNumber of lectures you can skip to maintain 75%% attendance: %d\n",((a*100)/75)-b);
    return 0;
}