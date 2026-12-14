#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>


int main(){
        int p,x,m,l;
        p =getpid();
        printf("\n p.process id = %d",p);
        l = getppid();
        printf("\n l.process id = %d",l);
        x = fork();
        if (x==0){
                int n;
                m = getpid();
                n =getppid();
                printf("\n n.process id = %d",n);
                printf("\n m.process id = %d",m);
                printf("\n I am here");
        }
        else{
                wait(NULL);
                printf("\n I am there");
        }
                return 0;
}
