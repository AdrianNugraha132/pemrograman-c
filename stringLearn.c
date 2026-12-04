#include <stdio.h>
#include <string.h>
// int main() {
//     char greetings[] = "Hello World";

//     greetings[0] = 'J';
//     printf("%s \n", greetings);
//     printf("%c", greetings[0]);
//     return 0;
// }

// int main() {
//     char pesan[] = "Hi Kirana, bagaimana kabarmu?";
//     char pesan2[] = "Hi Adrian, Alhamdulillah, baik";

//     printf("%s \n %s", pesan, pesan2);
//     return 0;
// }

//string and loop

// int main() {
//     char carName[] = "Roll Royce";
//     int length = strlen(carName);
//     int i;

//     for (i = 0; i < length; ++i)
//     {
//         printf("%c \n", carName[i]);
//     }
    
// }

//menggabungkan dua string

// int main() {
//     char str1[20] = "Adrian";
//     char str2[] = "Nugraha";

//     strcat(str1, str2);

//     printf("%s", str2);
//     return 0;
// }

//salin string
int main() {
    char str1[20] = "Adrian Nugraha";
    char str2[20];

    strcpy(str2, str1);

    printf("%s", str2);
    return 0;
}