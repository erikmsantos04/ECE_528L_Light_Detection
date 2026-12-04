#include <stdio.h>

// Define a struct named Point with two int members
struct Point {
    int x;
    int y;
};

int main() {
    // Declare and initialize a struct variable
    struct Point p1 = {10, 20};

    // Access and print the values using the dot (.) operator
    printf("X coordinate: %d\n", p1.x);
    printf("Y coordinate: %d\n", p1.y);

    return 0;
}
