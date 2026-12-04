#include <stdio.h>

// int main() {
//     int myAge = 21;

//     int *ptr = &myAge;

//     printf("%d \n", myAge);
//     printf("%d \n", &myAge);
//     printf("%d \n", ptr);
//     *ptr = 132;
//     printf("%d \n", *ptr);
// return 0;
// }

// int main() {
//     int numbers[4] = {33,44,132,75};
//     int *ptr = numbers;
//     int i;

//     for ( i = 0; i < 4; i++)
//     {
//         printf("%d \n", *(ptr + i));
//     }
//     return 0;
// }

// int main() {
//     int numbers[4] = {33,44,132,75};
//     int *ptr = numbers;

//     *(ptr + 2) = 256;

//     *ptr = 22;

//     printf("%d \n", *ptr);

//     printf("%d", *(ptr + 2));

//     return 0;
// }

// int main() {
//     int numbers[] = {132,44,33,73};
//     int *start = &numbers[3];
//     int *end = &numbers[1];

//     int distance = start - end;

//     printf("%d", distance);
// }

int main() {
    int numbers[] = {1,2,3,4,5};
    int *ptr = numbers;
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("%d", *ptr);
        ptr++;
    }
    return 0;
}