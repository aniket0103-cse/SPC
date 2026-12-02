#include<stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    while(a!=1234){
        printf("Invalid password\n");
        scanf("%d",&a);
    }
    printf("Password accepted\n");
    return 0;
}