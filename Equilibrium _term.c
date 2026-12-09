#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the number of elements: ");
    scanf("%d",&a);
    int s[a];
    b=0;
    while(b<a){
        scanf("%d",&s[b]);
        b++;
    }
    int i=1;
    while(i<=a-2){
        int n=i-1;
        int m=0;
        while(n>=0){
            m+=s[n];
            n--;
        }
        int k=i+1;
        int j=0;
        while(k<a){
            j+=s[k];
            k++;
        }
        if(m==j){
            printf("Equilibrium term is at position %d",i+1);
            break;
        }
        i++;
    }
    return 0;
}