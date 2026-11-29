#include <stdio.h>

int main() {
    // int myInt;
    // float myFloat;
    // double myDouble;
    // char myChar;
    
    // printf("%zu\n", sizeof(myInt));
    // printf("%zu\n", sizeof(myFloat));
    // printf("%zu\n", sizeof(myDouble));
    // printf("%zu\n", sizeof(myChar));
    int items = 50;
    float cost_per_item = 9.99;
    float total = items * cost_per_item;
    char currency = '$';

    printf("number of items is %d \n", items);
    printf("cost per item is %.2f %c \n", cost_per_item, currency);
    printf("total is %.2f", total);
    return 0;
}