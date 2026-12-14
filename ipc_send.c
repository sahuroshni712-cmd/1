#include <stdio.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/msg.h>

struct msgbuf {
    long x;
    char a[20];
};

int main() {
    struct msgbuf i;
    char b[20];
    key_t key = 22454;

    printf("Enter message: ");
    scanf("%s", b);

    int j = msgget(key, IPC_CREAT | 0666);
    i.x = 12;
    strcpy(i.a, b);

    if (msgsnd(j, &i, strlen(b)+1, IPC_NOWAIT) == 0)
        printf("Done");

    return 0;
}
