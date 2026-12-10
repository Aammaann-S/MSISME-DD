#include <stdio.h>
#define TOTAL_OP 3

enum OPERATION{
    ADD,
    SUB,
    MUL
};

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }

int main() {
    // Array of 3 function pointers
    int (*operations[TOTAL_OP])(int, int) = {add, sub, mul};

    int choice = MUL;
    printf("Result: %d\n", operations[choice](10, 5));
    return 0;
}
