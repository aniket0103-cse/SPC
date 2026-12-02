#include<stdio.h>
int main(){
    int a;
    int b=1;
    int s[20];
    printf("Enter no. of subjects: ");
    scanf("%d",&a);
    while(b<=a){
        printf("Enter marks of students: ");
        scanf("%d",&s[20]);
        b++;
    }
    int c=1;
    while(c<=a){
        printf("Marks are: %d",s[20]);
        c++;
    }
    return 0;
}