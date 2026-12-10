#include <stdio.h>
#define INVALID_OP NULL

typedef int (*MathFunc)(int, int);

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }

// Function that returns a function pointer
MathFunc getOperation(char op) {
    if (op == '+') return add;
    if (op == '-') return sub;
    return INVALID_OP;
}

int main()
{
    MathFunc func = getOperation('+');
    if(func != NULL) printf("Result: %d\n", func(8, 3));

    func = getOperation('-');
    if(func != NULL) printf("Result: %d\n", func(8, 3));

    func = getOperation('*');
    if(func != NULL) printf("Result: %d\n", func(8, 3));

    return 0;
}
