#include <stdio.h>

// int main() {
//     int numbers[] = {132,52,77,44};
//     int length = sizeof(numbers) / sizeof(numbers[0]);

//     int i;

//     for (i = 0; i < length; i++)
//     {
//         printf("%d \n", numbers[i]);
//     }
    
// }

// int main() {
//     int ages[] = {20, 22, 18, 35, 48, 26, 87, 70};

//     float avg, sum = 0;
//     int i;

//     int length = sizeof(ages) / sizeof(ages[0]);

//     for (i = 0; i < length; i++)
//     {
//         sum = sum + ages[i];
//     }
    
//     avg = sum / length;

//     printf("The average is %.2f", avg);

//     return 0;
// }

// int main() {
//     int ages[] = {20,23,27,22,19,12,44,16};

//     int i;
//     int length = sizeof(ages) / sizeof(ages[0]);

//     int lowestAge = ages[0];
//     for (i = 0; i < length; i++)
//     {
//         if(lowestAge > ages[i]) {
//             lowestAge = ages[i];
//         }
//     }
//     printf("%d \n", lowestAge);
// }

// int main() {
//     int numbers[] = {1,3,-5,6,2,0,9};
    
//     int length = sizeof(numbers) / sizeof(numbers[0]);
//     int i;

//     for (i = 0; i < length; i++)
//     {
//         if(numbers[i] < 0) {
//             continue;
//         }

//         if(numbers[i] == 0) {
//             break;
//         }
//     printf("%d \n", numbers[i]);

//     }
// return 0;    
// }

// int main() {
//     int ages[] = {17, 19, 23, 44, 65, 73, 81, 33};
//     int i;
//     int  length = sizeof(ages) / sizeof(ages[0]);
//     float avg, sum;

//     for (i = 0; i < length; i++)
//     {
//         sum += ages[i];
//     }
    
//     avg = sum / length;

//     printf("%.2f", avg);
// }

// int main() {
//     int numbers[] = {132,44,65,73,33,26,76,82};
//     int i;
//     int length = sizeof(numbers) / sizeof(numbers[0]);

//     int lowestAge = numbers[0];

//     for (i = 0; i < length; i++)
//     {
//         if(lowestAge > numbers[i]) {
//             lowestAge = numbers[i];
//         }
//     }
//     printf("%d", lowestAge);

//     return 0;
// }

int main() {
    int numbers[] = {3,5,-2,1,9,0,4,5,6};
    int i;
    int length = sizeof(numbers) / sizeof(numbers[0]);

    for (i = 0; i < length; i++)
    {
        if(numbers[i] < 0) {
            continue;
        }

        if(numbers[i] == 0) {
            break;
        }

        printf("%d \n", numbers[i]);
    }
    
    return 0;
}