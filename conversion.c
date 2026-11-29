#include <stdio.h>

int main() {
    // int x = 5;
    // int y =2;

    // float result = (float) x / (float) y;

    // printf("%.1f", result);
    int maxScore = 500;
    int userScore = 423;

    float result = (float) userScore / maxScore * 100.0;
    printf("%.2f", result);
    return 0;
}