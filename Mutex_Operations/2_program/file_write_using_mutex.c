#include <stdio.h>
#include <pthread.h>

FILE *fp;
pthread_mutex_t lock;

void* write_file(void* arg) {
    for(int i = 0; i < 100; i++) {

        pthread_mutex_lock(&lock);

        fprintf(fp, "Thread %ld writing line %d\n", (long)arg, i);

        pthread_mutex_unlock(&lock);
    }
    return NULL;
}

int main() {
    pthread_t t1, t2;

    fp = fopen("output_mutex.txt", "w");
    pthread_mutex_init(&lock, NULL);

    pthread_create(&t1, NULL, write_file, (void*)1);
    pthread_create(&t2, NULL, write_file, (void*)2);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    pthread_mutex_destroy(&lock);
    fclose(fp);
    return 0;
}
