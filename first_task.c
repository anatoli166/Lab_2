#include <stdio.h>

int main() {
    int x;

    printf("Dear user!\n");
    printf("Enter a number, I will print its square!\n");
    scanf("%d", &x);
    x = x*x;
    printf("x square is: %d \n", x);
return 0;
}
