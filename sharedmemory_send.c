#include <stdio.h>
#include <string.h>
#include <sys/shm.h>

int main(){
        int x;
        char *ptr, arr[20];
        printf("\n Enter the data : ");
        scanf("%19[^\n]",arr);
        x = shmget(3054,20,IPC_CREAT|0666);
        if (x==0){
                ptr =(char *)shmat(x,NULL,0);
                strcpy(ptr,arr);
        }
        return 0;
}
