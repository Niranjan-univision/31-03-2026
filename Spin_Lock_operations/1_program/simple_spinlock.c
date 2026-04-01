#include <stdio.h>
#include <pthread.h>

int counter = 0;
pthread_spinlock_t spin;

void* increment(void* arg) {
    for(int i = 0; i < 100000; i++) {
        pthread_spin_lock(&spin);
        counter++;
        pthread_spin_unlock(&spin);
    }
    return NULL;
}

int main() {
    pthread_t t1, t2;

    pthread_spin_init(&spin, PTHREAD_PROCESS_PRIVATE);

    pthread_create(&t1, NULL, increment, NULL);
    pthread_create(&t2, NULL, increment, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Final counter: %d\n", counter);

    pthread_spin_destroy(&spin);
    return 0;
}
