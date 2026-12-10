#include <stdio.h>

typedef struct {
    int width;
    int height;
    int (*area)(int, int); // Function pointer inside struct
} Rectangle;

int calc_area(int w, int h) { return w * h; }

int main() {
    Rectangle rect = {10, 5, calc_area};
    printf("Area: %d\n", rect.area(rect.width, rect.height));
    return 0;
}
