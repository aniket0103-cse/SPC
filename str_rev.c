#include <stdio.h>
int main(){
    char str[100];
    int i = 0;
    printf("Enter a string: ");
    gets(str);
    while (str[i] != '\0'){
        i++;
    }
    printf("String in reverse order:\n");
    for (int j = i - 1; j >= 0; j--){
        printf("%c ", str[j]);
    }
    return 0;
}