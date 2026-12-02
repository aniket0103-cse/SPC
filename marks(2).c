#include<stdio.h>
int main(){
    int a,b,c,d;
    scanf("%d %d",&a,&b);
    int s[a][b];
    c=0;
    while(c<a){
        d=0;
        int e=0;
        while(d<b){
            scanf("%d",&s[c][d]);
            e+=d;
            d++;
        }
        printf("student %d:%d",c+1,e);
        c++;
    }
    // c=0;
    // while(c<a){
    //     d=0;
    //     int e=0;
    //     while(d<b){
    //         e+=d;
    //         d++;
    //     }
    //     printf("\n");
    //     c++;
    // }
    return 0;
}