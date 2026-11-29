#include <stdio.h>
#include <stdbool.h>

int main () {
    // bool isLoggedIn = true;
    // bool isAdmin = false;
    // int securityLevel = 2;

    // if(isLoggedIn && (!isAdmin || securityLevel <=3)) {
    //     printf("Access granted \n");
    // } else {
    //     printf("Access denied");
    // }

    // int doorCode = 1337;

    // if(doorCode == 1337) {
    //     printf("Correct code \nthe door is now open");
    // } else {
    //     printf("wrong code \n the door remains closed");
    // }

    // int myNum = 132;

    // if(myNum > 0) {
    //     printf("nilai %d adalah positif", myNum);
    // } else if (myNum < 0) {
    //     printf("nilai %d adalah negatif", myNum);
    // } else {
    //     printf("nilai tersebut adlaah 0");
    // }

    int age = 20;
    bool isCitizen = true;

    if(age >= 18) {
        printf("anda berusia lebih dari 18 tahun \n");

        if(isCitizen) {
            printf("dan anda adalah masyarakat yang diperbolehkan voting \n");
        } else {
            printf("anda bukan bagian masyarakat. tidak diperbolehkan voting");
        }
    } else {
        printf("usia anda tidak cukup tua untuk bisa voting");
    }
    return 0;
}