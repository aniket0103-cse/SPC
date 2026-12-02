#include<stdio.h>
int main(){
    int n;
    int s[20];
    printf("Enter the size of the array: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&s[i]);
    }    
    printf("\nArray Elements are:");
    for(int i=0;i<n;i++){
        printf("%d ",s[i]);
    }
    return 0;
}