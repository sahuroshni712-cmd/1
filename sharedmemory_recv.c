#include <stdio.h>
#include <string.h>
#include <sys/shm.h>

int main(){
        int x;
        char *ptr, arr[20];
        x = shmget(3054,20,IPC_CREAT|0666);
        ptr = (char *)shmat(x,NULL,0);
        printf("%s",ptr);
        return 0;
}
