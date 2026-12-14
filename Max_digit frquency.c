#include <stdio.h>
int main(){
    int a,b,c,d,e,f,j,h,g,i,k,l,m,n;
    printf("Eneter a number: ");
    scanf("%d",&a);
    while(a>0){
        b=a%10;
        if (b==0)
        {
            c++;
        }
        else if (b==1)
        {
            d++;
        }
        else if (b==2)
        {
            e++;
        }
        else if (b==3)
        {
            f++;
        }
        else if (b==4)
        {
            g++;
        }
        else if (b==5)
        {
            h++;
        }
        else if (b==6)
        {
            i++;
        }
        else if (b==7)
        {
            j++;
        }
        else if (b==8)
        {
            k++;
        }
        else if (b==9)
        {
            l++;
        }
        a/=10;
    }
    if(c>d && c>e && c>f && c>g && c>h && c>i && c>j && c>k && c>l && c>m && c>n){
        printf("0 is the max digit and its frequency is %d",c);
    }
    else if(d>c && d>e && d>f && d>g && d>h && d>i && d>j && d>k && d>l && d>m && d>n){
        printf("1 is the max digit and its frequency is %d",d);
    }
    else if(e>d && e>c && e>f && e>g && e>h && e>i && e>j && e>k && e>l && e>m && e>n){
        printf("2 is the max digit and its frequency is %d",e);
    }
    else if(f>d && f>e && f>c && f>g && f>h && f>i && f>j && f>k && f>l && f>m && f>n){
        printf("3 is the max digit and its frequency is %d",f);
    }
    else if(g>d && g>e && g>f && g>c && g>h && g>i && g>j && g>k && g>l && g>m && g>n){
        printf("4 is the max digit and its frequency is %d",g);
    }
    else if(h>d && h>e && h>f && h>g && h>c && h>i && h>j && h>k && h>l && h>m && h>n){
        printf("5 is the max digit and its frequency is %d",h);
    }
    else if(i>d && i>e && i>f&& i >g&& i >h&& i >c&& i >j&& i >k&& i >l && i >m&& i >n){
        printf("6 is the max digit and its frequency is %d",i);
    }
    else if(j>d&& j >e&& j >f&& j >g&& j >h&& j >i&& j >c&& j >k&& j >l){
        printf("7 is the max digit and its frequency is %d",j);
    }
    else if(k>d&& k >e&& k >f&& k >g&& k >h&& k >i&& k >j&& k >c&& k >l){
        printf("8 is the max digit and its frequency is %d",k);
    }
    else if(l>d&& l >e&& l >f&& l >g&& l >h&& l >i&& l >j&& l >k&& l >c){
        printf("9 is the max digit and its frequency is %d",l);
    }
    return 0;
}

