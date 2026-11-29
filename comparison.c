#include <stdio.h>

int main() {
    int isLoggedIn = 1;
    int isAdmin = 0;

    printf("Regular User: %d", isLoggedIn && !isAdmin);
    printf("Has Access: %d", isLoggedIn || isAdmin);
    printf("has logout: %d", isAdmin);
    return 0;
}