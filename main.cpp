#include <iostream>


bool overlapcheck1D(int startA, int lengthA, int startB, int lengthB) {
    int endA = startA + lengthA;
    int endB = startB + lengthB;

    // A is completely to the left of B
    if (endA <= startB) {
        return false;
    }
    // B is completely to the left of A
    if (endB <= startA) {
        return false;
    }
    // neither is true, so they overlap
    return true;
}

int main() {

    printf("overlap %d\n", overlapcheck1D(0, 4, 4, 4));
    printf("overlap %d\n", overlapcheck1D(0, 4, 2, 4));
    printf("overlap %d\n", overlapcheck1D(0, 4, 6, 2));
    printf("overlap %d\n", overlapcheck1D(0, 8, 2, 2));

    return 0;
}