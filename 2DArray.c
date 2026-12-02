#include<stdio.h>
int main(){
    int a,b,i,j,m,n,o,p;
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
    if(a==m && b==n){
        printf("sum=");
        while(i<a){
            j=0;
            while(j<b){
                printf("%d",s[i][j+k[i][j]]);
                j++;
            }
            printf("\n");
            i++;
        }
    }
    else{
        printf("matrix cant be added");
    }

    return 0;
}