#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <string.h>
#include <unistd.h>
#include <sys/ipc.h>
#include <sys/msg.h>

struct msgbuf{
        long x;
        char a[20];
};

int main(){
        struct msgbuf i;
        key_t key = 22454;
        int j,k;
        j = msgget(key,IPC_CREAT|0666);
        if (j>=0){
                k = msgrcv(j,(void *)&i,sizeof(i.a),12,0);
        }
        if (k>=0){
                printf("The rcvd string is : %s ",i.a);
        }
        else
                printf("Error!!");
        return 0;
}
