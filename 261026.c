#include<stdio.h>
int main()
{
    void sum();
    sum();
}
void sum()
{
    int x=15,y=35,z=5;
printf("x=%d;y=%d;z=%d \n",x,y,z);
int sum=x+y+z;
printf("sum=%d",sum);
}