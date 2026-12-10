#include <stdio.h>
#include <stdlib.h>


// Functions defined having structure same as the function pointer
int add(int x, int y)
{
    return x+y;
}

int sub(int x, int y)
{
    return x-y;
}

int mul(int x, int y)
{
    return x*y;
}

int is_greater(int x, int y)
{
    return (x > y) ? x : y;
}



int main()
{
    int (*operation)(int, int);
    // defines "operation" as a function pointer, pointing to a function which takes "2 integer" attributes/properties as input and gives "1 integer" output

    // functions with same structure assigned to the function pointer
    operation = add;
    printf("Sum = %d \n", operation(2,3));
    // then called using the function pointer variable
    
    operation = sub;
    printf("Result = %d \n", operation(5,2));

    operation = mul;
    printf("Product = %d \n", operation(5,2));

    // new function added
    operation = is_greater;
    printf("Is Greater = %d \n", operation(5,2));

    return 0;
}
