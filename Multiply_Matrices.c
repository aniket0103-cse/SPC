#include<stdio.h>
int main(){
    int a,b,i,j,m,n,o,p,r;
    printf("Enter NO. of Rows and Columns: ");
    scanf("%d %d",&a,&b);
    int s[a][b];
    i=0;
    while(i<a){
        j=0;
        while(j<b){
            scanf("%d",&s[i][j]);
            j++;
        }
        i++;
    }
    i=0;
    while(i<a){
        j=0;
        while(j<b){
            printf("%d",s[i][j]);
            j++;
        }
        printf("\n");
        i++;
    }

    printf("Enter NO. of Rows and Columns for matrix 2: ");
    scanf("%d %d",&m,&n);
    int k[m][n];
    o=0;
    while(o<m){
        p=0;
        while(p<n){
            scanf("%d",&k[o][p]);
            p++;
        }
        o++;
    }
    o=0;
    while(o<m){
        p=0;
        while(p<n){
            printf("%d",k[o][p]);
            p++;
        }
        printf("\n");
        o++;
    }
    if(b==m){
    int h[a][n];
    i=0;
        while(i<a){
            p=0;
            while(p<n){
                h[i][p]=0;
                r=0;
                while(r<b){
                    h[i][p]+=s[i][r]*k[r][p];
                    r++;
                }
                p++;
            }
            i++;
        }
        printf("Product =\n");
        i=0;
        while(i<a){
            p=0;
            while(p<n){
                printf(" %d",h[i][p]);
                p++;
            }
            printf("\n");
            i++;
        }
    }
    else{
        printf("Multiplication not possible");
    }
    return 0;
}