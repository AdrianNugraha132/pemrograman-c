#include <stdio.h>

int main() {
    // int i = 0;

    // while (i < 5)
    // {
    //     i++;
    //     printf("%d \n", i);
    // }

    // int countdown = 3;
    // while (countdown > 0)
    // {
    //     printf("%d \n", countdown);
    //     countdown--;
    // }
    // printf("Go");

    // int i = 10;

    // do
    // {
    //     printf("%d \n", i);
    //     i--;
    // } while (i < 5);
    
    // int number;

    // do
    // {
    //     printf("masukkan angka positif: ");
    //     scanf("%d", &number);
    // } while (number > 0);
    
    // int i = 0;

    // while (i <= 10)
    // {
    //     printf("%d \n", i);
    //     i+= 2;
    // }
    int dice = 1;

    while (dice <= 6)
    {
        if(dice < 6) {
            printf("no yatzy \n");
        } else {
            printf("yatzy");
        }

        dice += 1;
    }
    
    return 0;
    
}