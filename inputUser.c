#include <stdio.h>

// int main() {
//     int number;

//     printf("Masukkan angka: ");

//     scanf("%d", &number);

//     printf("Angkamu adalah: %d", number);

//     return 0;
// }

// int main() {
//     int number;
//     char myChar;

//     printf("Masukkan angka dan tekan enter ");
//     printf("Masukkan karakter dan tekan enter ");
//     scanf("%d %c", &number, &myChar);

//     printf("Angka ketikan: %d \n", number);
//     printf("karakter ketikan %c \n", myChar);

//     return 0;
// }

// int main() {
//     char text[255];

//     printf("Masukkan nama anda: ");

//     scanf("%s", text);

//     printf("Nama anda adalah %s", text);
//     return 0;
// }

int main() {
    char fullname[255];

    printf("Masukkan nama lengkap anda: ");

    fgets(fullname, sizeof(fullname), stdin);

    printf("Hallo %s", fullname);

    return 0;
}