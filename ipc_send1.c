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
        char b[20];
        struct msgbuf i;
        key_t key = 22454;
        int j,k;
        printf("\n Enter the message : ");
        scanf("%s",b);
        j = msgget(key,IPC_CREAT|0666);
        if (j>0){
                i.x = 12;
                strcpy(i.a,b);
                k = msgsnd(j,(void *)&i,strlen(b),0);
                if (k==0){
                        printf("\n Done ");
                }
        }
        return 0;
}
