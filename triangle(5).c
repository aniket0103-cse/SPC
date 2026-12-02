#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter a: ");
    scanf("%d", &a);

    for (b = 1; b <= a; b++) {

        // Print spaces
        for (c = 1; c <= a - b; c++) {
            printf(" ");
        }

        // Print increasing numbers
        for (c = 1; c <= b; c++) {
            printf("%d", c);
        }

        // Print decreasing numbers
        for (c = b - 1; c >= 1; c--) {
            printf("%d", c);
        }

        printf("\n");
    }

    return 0;
}