#include<stdio.h>
int main(){
    int a,b,c,d,f,m,n,h;
    printf("Enter size of image:");
    scanf("%d %d",&a,&b);
    int s[a][b];
    h=0;
    c=0;
    n=0;
    m=0;
    f=a*b;
    while(c<a){
        d=0;
        while(d<b){
            scanf("%d",&s[c][d]);
            if(s[c][d]<50){
                m++;
            }
            n+=s[c][d];
            if(s[c][d]>h){
                h=s[c][d];
            }
            d++;
        }
        c++;
    }
    printf("\nImage:\n");
    c=0;
    while(c<a){
        d=0;
        while(d<b){
            printf("%d ",s[c][d]);
            d++;
        }
        printf("\n");
        c++;
    }
    printf("\nDark Pixels: %d",m);
    printf("\nAverage Brightness: %.2f",n/f);
    printf("\nBrightest Pixel: %d",h);
    printf("\n");
    printf("\nNew Image:\n");
    c=0;
    while(c<a){
        d=0;
        while(d<b){
            if(s[c][d]+20>255){
                printf("255 ");
            }
            else{
            printf("%d ",s[c][d]+20);
            }
            d++;
        }
        printf("\n");
        c++;
    }
    return 0;
}