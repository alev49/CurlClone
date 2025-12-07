#include <stdio.h>

int main() {
    
    int x = 7;
    int y = 5;
    printf("x: %d, y: %d\n", x, y);
    y = x;
    x = 15;
    y = 4;

    printf("x: %d, y: %d\n", x, y);
    return 0;
}
