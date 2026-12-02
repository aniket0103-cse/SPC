#include<stdio.h>
int main(){
int a,b,c,d;
printf("Enter the number of elements: ");
scanf("%d",&a);
int s[a];
b=0;
c=0;
d=1000;
while(b<a){
    printf("Enter Number: ");
    scanf("%d",&s[b]);
    if(c<s[b]){
        c=s[b];
    }
    if(d>=s[b]){
        d=s[b];
    }
    b++;
}
printf("largest Number= %d",c);
printf("\nsmallest Number= %d",d);
    return 0;
}