#include <stdio.h>
#include <sys/ipc.h>
#include <sys/msg.h>

struct msgbuf {
    long x;
    char a[20];
};

int main() {
    struct msgbuf i;
    key_t key = 22454;

    int j = msgget(key, IPC_CREAT | 0666);
    int k = msgrcv(j, &i, sizeof(i.a), 12, IPC_NOWAIT);

    if (k >= 0)
        printf("Received: %s", i.a);

    return 0;
}
