#include <stdio.h>

void counter() {
    static int count = 0; // Retains value across calls
    count++;
    printf("Count: %d\n", count);
}

int main() {
    counter(); // Outputs: Count: 1
    counter(); // Outputs: Count: 2
    counter(); // Outputs: Count: 3
    return 0;
}
