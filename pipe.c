#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <string.h>
#include <unistd.h>

int main(){
        char *tmp = "/tmp/xyz",a[10];

        int p , i;
        p = mkfifo(tmp,0666);
        printf("\n Enter a string : ");
        scanf("%s",a);

        printf("%d", p);

        if (p == 0){
                i = open(tmp,O_WRONLY);
                write(i,a,strlen(a));
        }

        else
                printf("\n ERROR!!! ");

return 0;
}
