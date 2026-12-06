 #include <math.h>
#include <stdlib.h>

int* constructRectangle(int area, int* returnSize) {
    int w = (int)sqrt(area);

    while (area % w != 0) {
        w--;
    }

    int* result = (int*)malloc(2 * sizeof(int));
    *returnSize = 2;
    result[0] = area / w;
    result[1] = w;

    return result;
}
