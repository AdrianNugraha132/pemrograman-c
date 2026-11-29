#include <stdio.h>
#include <stdbool.h>

int main() {
    // int x = 3;
    // int y = 2;

    // bool compare = x > y;

    // printf("nilai x(%d) lebih besar daripada y(%d) %d(true)",x,y, compare);
    // int myAge = 16;
    // int votingAge = 18;
    // if (myAge >= votingAge)
    // {
    //     printf("voting disetujui");
    // } else {
    //     printf("voting tidak disetujui");
    // }
    
    // int time = 16;

    // int isMorning = time < 12;
    // int isDay = time < 18;

    // int compare = (time > 12) ? printf("angka %d lebih besar daripada 12", time) : printf("angka %d kurang dari 12", time);

    // printf("hasil kalkulasi: ", compare);
    // if(isMorning) {
    //     printf("Good morning");
    // } else if (isDay) {
    //     printf("Good day");
    // } else {
    //     printf("good evening");
    // }

    // int x = 10;
    // int y = 25;

    // if(x > 5) {
    //     printf("nilai x(%d) lebih besar daripada nilai 5 \n", x);

    //     if(y > 20) {
    //         printf("nilai y(%d) lebih besar daripada 20", y);
    //     }
    // }

    int age = 20;
    int votingAge = true;

    if(age > 18) {
        printf("Anda dapat hak voting");

        if(votingAge) {
            printf("dan mendapatkan hadiah");
        } else {
            printf("tidak mendapatkan apapun");
        }
    } else {
        printf("anda tidak mendapatkan hak voting");
    }
    return 0;
}