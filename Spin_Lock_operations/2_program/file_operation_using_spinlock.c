#include <stdio.h>
#include <pthread.h>

FILE *fp;
pthread_spinlock_t spin;

void* write_file(void* arg) {
    for(int i = 0; i < 100; i++) {

        pthread_spin_lock(&spin);

        fprintf(fp, "Thread %ld writing line %d\n", (long)arg, i);

        pthread_spin_unlock(&spin);
    }
    return NULL;
}

int main() {
    pthread_t t1, t2;

    fp = fopen("output_spin.txt", "w");
    pthread_spin_init(&spin, PTHREAD_PROCESS_PRIVATE);

    pthread_create(&t1, NULL, write_file, (void*)1);
    pthread_create(&t2, NULL, write_file, (void*)2);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    pthread_spin_destroy(&spin);
    fclose(fp);
    return 0;
}
