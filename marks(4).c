#include<stdio.h>
struct student{
    char name[50];
    float marks;
};
int main(){
    int a,n;
    printf("Enter No. of students");
    scanf("%d",&a);
    struct student s[a];
    int i;
    for (i = 0; i < a; i++){
        n=0;
        printf("\nEnter details of student %d\n", i + 1);
        printf("Enter name: ");
        scanf("%49s", s[i].name);
        for(int k=1;k<=5;k++){
            printf("Enter marks in subject %d: ",k);
            scanf("%f", &s[i].marks);
            n += s[i].marks;
        }
    }
    printf("\nStudent Information:\n");
    for (i = 0; i < a; i++){
        printf("\nStudent %d\n", i + 1);
        printf("Name: %s\n", s[i].name);
        printf("Avg: %.2f\n", (float)n/5);
    }
    return 0;
}