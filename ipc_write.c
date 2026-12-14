#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <errno.h>
#include <unistd.h>

int main()
{
    int p;
    int a[]={20,30,45,15,10};
    char *tmp="/tmp/os1.txt";

    if(mkfifo(tmp,0666)==-1 && errno!=EEXIST)
    {
        perror("Error");
        return 1;
    }

    p=open(tmp,O_WRONLY);
    write(p,a,sizeof(a));

    close(p);
    return 0;
}
