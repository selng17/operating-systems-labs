#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

void* thread_function(void* arg) {
    char* message = (char*) arg;
    printf("%s\n", message);
    return NULL;
}

int main() {
    pthread_t t1, t2;
    char* msg1 = "Hello from Thread 1";
    char* msg2 = "Hello from Thread 2";

    // Create threads
    if (pthread_create(&t1, NULL, thread_function, (void*)msg1)) {
        fprintf(stderr, "Error creating thread 1\n");
        return 1;
    }
    if (pthread_create(&t2, NULL, thread_function, (void*)msg2)) {
        fprintf(stderr, "Error creating thread 2\n");
        return 1;
    }

    // Wait for threads to finish
    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Both threads finished.\n");
    return 0;
}
