#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <string.h>
#include <unistd.h>

int main(){
        char *tmp = "/tmp/abc",a[10];
        int i;
        i = open(tmp,O_RDONLY);
        read(i,a,10);

        printf("%s",a);
return 0;
}
