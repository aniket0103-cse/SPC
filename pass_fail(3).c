#include<stdio.h>
int main(){
    int a,b,c,d,e;
    int s[a];
    printf("Enter total no. of students: ");
    scanf("%d",&a);
    b=1;
    d=0;
    e=0;
    while(b<=a){
    printf("Enter Marks: ");
    scanf("%d",&s[b]);
    d+=s[b];
    if(s[b]>=40){
        e++;
    }
    b++;
    }
    printf("Avg Marks= %d",d/a);
    printf("\nNo. of students passed: %d",e);
    return 0;
}