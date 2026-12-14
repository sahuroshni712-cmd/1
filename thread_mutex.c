#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

pthread_mutex_t lock;
int p = 10;

void *th1(void *arg)
{
    pthread_mutex_lock(&lock);

    p = p + 10;
    printf("HELLO\n");

    pthread_mutex_unlock(&lock);
    return NULL;
}

void *th2(void *arg)
{
    pthread_mutex_lock(&lock);

    p = p * 10;
    printf("HI\n");

    pthread_mutex_unlock(&lock);
    return NULL;
}

int main()
{
    pthread_t ar[2];

    pthread_mutex_init(&lock, NULL);

    pthread_create(&ar[0], NULL, th1, NULL);
    pthread_create(&ar[1], NULL, th2, NULL);

    pthread_join(ar[0], NULL);
    pthread_join(ar[1], NULL);

    printf("The final value of p = %d\n", p);

    pthread_mutex_destroy(&lock);

    return 0;
}
