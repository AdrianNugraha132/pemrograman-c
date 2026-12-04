#include <ctype.h>
#include <stdio.h>
#include <string.h>
// int main() {
//     char number = '4';

//     if(isdigit(number)) {
//         printf("%c", number);
//     }
// }

// int main() {
//     char text[] = "Room 44";
//     int letters = 0;
//     int i;
//     int digits = 0;

//     for (i = 0; i < strlen(text); i++)
//     {
//         if(isalpha(text[i])) {
//             letters++;
//         } else if (isdigit(text[i]))
//         {
//             digits++;
//         }
        
//     }
//     printf("Letters: %d\n", letters);
// printf("Digits: %d\n", digits);

// return 0;
// }

// int main() {
//     char text[] = "halo dunia";
//     int i;

//     for (i = 0; i < strlen(text); i++)
//     {
//         text[i] = toupper(text[i]);
//     }
//     printf("%s", text);
//     return 0;
// }

// int main() {
//     char password[] = "Secret42";
// int hasUpper = 0;
// int hasDigit = 0;
// int i;

//     for (i = 0; i < strlen(password); i++)
//     {
//         if(isupper(password[i])) {
//             ++hasUpper;
//         }

//         if(isdigit(password[i])) {
//             ++hasDigit;
//         }
//     }
    
//     if(hasUpper && hasDigit) {
//         printf("password memiliki %d karakter kapital dan %d angka", hasUpper, hasDigit);
//     } else {
//         printf("password tidak memiliki karakter kapital dan angka");
//     }
// }

// int main() {
//     char fruits[3][10] = {"Apple", "Banana", "Cherry"};
//     int i;

//     for (i = 0; i < 3; i++)
//     {
//         printf("%s \n", fruits[i]);
//     }
//     return 0;
// }

// int main() {
//     char fruits[3][15] = {"Apple", "Banana", "Cherry"};

//     strcpy(fruits[0], "talas bogor");
//     printf("%s", fruits[0]);
//     return 0;
// }

int main() {
    char guests[4][20] = {"Liam", "Anja", "Jenny", "Olivia"};
char name[] = "Adrian";
int found = 0;
int i;

for (i = 0; i < 4; i++)
{
    if(strcmp(guests[i], name) == 0) {
        found = 1;
        break;
    }
}
    if(found) {
        printf("Tamu %s ada didalam daftar menu tamu", name);
    } else {
        printf("Tamu %s tidak ada didalam daftar menu tamu",  name);
    }
}