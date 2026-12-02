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
    j=0;
    while(j<b){
        i=0;
        while(i<a){
            printf("%d",s[j][i]);
            i++;
        }
        printf("\n");
        j++;
    }
    //     i=0;
    // while(i<a){
    //     j=0;
    //     while(j<b){
    //         printf("%d",s[j][i]);
    //         j++;
    //     }
    //     printf("\n");
    //     i++;
    // }
    return 0;
}