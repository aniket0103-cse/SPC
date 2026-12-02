#include<stdio.h>
int main(){
    char a,b,c,d;
    printf("Enter Alphabet.:");
    scanf("%c",&a);
    b='A';
    while(b<=a){
        c=a;
        while(c>=b){
            d=c;
            while(d>=c){
            printf("%c",d);
            d--;
            }
            c--;
        }
        printf("\n");
            b++;
    }
    return 0;
}

