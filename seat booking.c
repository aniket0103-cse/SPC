#include<stdio.h>
int main(){
    int a,b,c,d,e;
    
    scanf("%d %d",&a,&b);
    int s[a][b];
    c=0;
    e=0;
    while(c<a){
        d=0;
        while(d<b){
            scanf("%d",&s[c][d]);
            if(s[c][d]==1){
                e++;
            }
            d++;
        }
        c++;
    }
    c=0;
    while(c<a){
        d=0;
        while(d<b){
            printf("%d",s[c][d]);
            d++;
        }
        printf("\n");
        c++;
    }
    printf("\nBooked seats: %d",e);
    printf("\nAvailable seats seats: %d\n",a*b-e);
    int n,h;

    scanf("%d %d",&c ,&d);
    if(s[c][d]==1){
        printf("\nseat booked");
    }
    else{
        printf("\nseat availble");
        s[c][d]=1;
        printf("\nseat booked\n");
        
        c=0;
        while(c<a){
            d=0;
            while(d<b){
                printf("%d",s[c][d]);
                d++;
            }
            printf("\n");
            c++;
        }
    }
    return 0;
}