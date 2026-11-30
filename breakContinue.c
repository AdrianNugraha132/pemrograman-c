#include <stdio.h>

// int main() {
//     int i;

//     for (i = 1; i <= 10; i++)
//     {
//         if(i == 4) {
//             break;
//         }

//         printf("%d", i);
//     }
//     return 0;
// }

// int main () {
//     int i;

//     for (i = 0; i < 10; i++)
//     {
//         if (i == 5)
//         {
//             continue;
//         }
//         printf("%d \n", i);
//     }
//     return 0;
// }

// int main() {
//     int i;

//     for (i = 0; i < 10; i++)
//     {
//         if (i == 3)
//         {
//             continue;
//         }
        
//         if (i == 7)
//         {
//             break;
//         }
        
//         printf("%d \n", i);
//     }
//     return 0;
// }

int main() {
    int numbers[] = {3,-1,7,5,2,0,6};
    int length = sizeof(numbers) / sizeof(numbers[0]);
    int i;

    for (i = 0; i < length; i++)
    {
        if (numbers[i] < 0)
        {
            continue;
        }
        
        if (numbers[i] == 0)
        {
            break;
        }
        
        printf("%d \n", numbers[i]);
    }
    return 0;
}