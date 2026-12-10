#include <stdio.h>

// M1. Enum for event segregation
typedef enum {
    EVENT_SUCCESS,
    EVENT_ERROR,
    EVENT_INTERRUPT
} event_status_t;

// 1. Define a readable type for the function pointer
typedef void (*event_callback_t)(int status_code);

// 2. Define the actual callback functions
void on_success(int status_code) {
    printf("Success! Code: %d\n", status_code);
}


void on_error(int status_code) {
    printf("Error occurred! Code: %d\n", status_code);
}

// // in the process_task invoketh is function. you may have to extend if or use switch
// M*. In use now
void on_interupt(int status_code) {
    printf("Interupt handled! Code: %d\n", status_code);
}

// older version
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

// M2. Updated function uses enum and callback and executes it
void m_process_task(event_status_t status) {
   
    event_callback_t callback = NULL;
    int code = 0;

    printf("\nProcessing task...\n");

    switch (status) {

        case EVENT_SUCCESS:
            callback = on_success;
            code = 200;
            break;

        case EVENT_ERROR:
            callback = on_error;
            code = 500;
            break;

        case EVENT_INTERRUPT:
            callback = on_interupt;
            code = 300;
            break;

        default:
            printf("Invalid event status!\n");
            return;
    }

    // Execute the selected callback
    if (callback != NULL) {
        callback(code);
    }
}

int main(void) {
    // Pass different behaviors into the same function at runtime
    // process_task(0, on_success);
    // process_task(1, on_error);

    // M. New runners
    m_process_task(EVENT_SUCCESS);
    m_process_task(EVENT_ERROR);
    m_process_task(EVENT_INTERRUPT);

    return 0;
}


// Code Call Flow:

/*

main 

  |
calls
  V

m_process_task(Defined_ENUM) // ENUM Variable "event_status_t" 

  |
calls
  V

pending...




*/