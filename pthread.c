#include <stdio.h>
#include <pthread.h>
#include <unistd.h>
#include<sys/wait.h>

int p = 10;

void *th1(){
        sleep(1);
        p = p+10;
        printf("HELLO \n");
}

void *th2(){
        p = p*10;
        printf("HI \n");
}

int main(){
        pthread_t ar[2];
        pthread_create(&ar[0],NULL,(void *)&th1,NULL);
        pthread_create(&ar[1],NULL,(void *)&th2,NULL);
        sleep(5);
        printf("The final value of p = %d",p);
        return 0;
}
