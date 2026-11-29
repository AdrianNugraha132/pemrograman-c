#include <stdio.h>

int main() {
    int a = 1, b = 3;

    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("variable a adalah: %d, variable b adalah %d", a,b);
    return 0;
}