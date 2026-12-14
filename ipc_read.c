#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    int p,a[5];
    char *tmp="/tmp/os1.txt";

    p=open(tmp,O_RDONLY);
    read(p,a,sizeof(a));

    printf("All Values : ");
    for(int j=0;j<5;j++)
        printf("%d\n",a[j]);

    int c=a[0];

    for(int i=1;i<5;i++)
    {
        if(c<a[i])
            c=a[i];
    }

    printf("\nLargest Value is %d\n",c);

    close(p);
    return 0;
}
