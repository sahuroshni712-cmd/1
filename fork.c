#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>


int main(){
        int x;
        x = fork();

        if (x==0){
                printf("\n I am here");
        }

        else{
                wait(NULL);
                printf("\n I am there");

        }

        return 0;
}
