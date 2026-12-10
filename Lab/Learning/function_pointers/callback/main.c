#include <stdio.h>

// 1. Define a readable type for the function pointer
typedef void (*event_callback_t)(int status_code);

// 2. Define the actual callback functions
void on_success(int status_code) {
    printf("Success! Code: %d\n", status_code);
}
// in the process_task invoke this function. you may have to extend if or use switch
void on_interupt(int status_code) {
     printf("Interupt handled ! Code: %d\n", status_code);
}

void on_error(int status_code) {
    printf("Error occurred! Code: %d\n", status_code);
}

// 3. A function that accepts a callback and executes it
void process_task(int simulate_status, event_callback_t callback) {
    printf("Processing task...\n");

    // Always good practice to check for NULL before invoking
    if (callback == NULL) {
        return;
    }

    if (simulate_status) {
        callback(500); // Invokes on_error
    } else {
        callback(200); // Invokes on_success
    }
}

int main(void) {
    // Pass different behaviors into the same function at runtime
    process_task(0, on_success);
    process_task(1, on_error);

    return 0;
}
