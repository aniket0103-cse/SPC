#include<stdio.h>
int main(){
    int a,b,c,d,e;
    scanf("%d %d",&a,&b);
    int s[a][b];
    c=0;
    e=1;
    int n[e];
    while(c<a){
        d=0;
        while(d<b){
            scanf("%d",&s[c][d]);
                n[e]+=s[c][d];
            d++;
            e++;
        }
        c++;
    }
    e=1;
    while(e<d){
        printf("\n%d: %d",e,n[e]);
        e++;
        b++;
    }
    
}