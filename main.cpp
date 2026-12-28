#include <iostream>

struct Size {int w, d, h;};
struct Point {int x, y, z;};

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

bool overlapcheck3D(Point posA, Size sizeA, Point posB, Size sizeB) {

    bool xOverlap = overlapcheck1D(posA.x, sizeA.w, posB.x, sizeB.w);
    bool yOverlap = overlapcheck1D(posA.y, sizeA.d, posB.y, sizeB.d);
    bool zOverlap = overlapcheck1D(posA.z, sizeA.h, posB.z, sizeB.h);

    return xOverlap && yOverlap && zOverlap;
}

// 0 is not overlapping, 1 is overlapping
int main() {

    Size box_size = { 4, 4, 2 };
    printf("overlap %d\n", overlapcheck3D({0, 0 ,0}, box_size, {0, 0, 2}, box_size));
    printf("overlap %d\n", overlapcheck3D({0, 0 ,0}, box_size, {0, 2, 0}, box_size));
    printf("overlap %d\n", overlapcheck3D({0, 0 ,0}, box_size, {8, 0, 0}, box_size));
    return 0;
}