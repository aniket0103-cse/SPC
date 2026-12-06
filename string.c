#include <stdio.h>
int main(){
    char *str[2] = {"Hello", "World"};
    printf("%s %s\n", str[0], str[1]);
    char *str2[2] = {"Goodbye", "Everyone"};
    printf("%s %s\n", str2[0], str2[1]);
    return 0;
}
