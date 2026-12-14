#include <stdio.h>
#include <unistd.h>
#include <sys/param.h>
int main(){
        int p,i,j,ar[2],br[2];
        i = pipe(ar);
        j = pipe(br);
        if (i==0){

                p = fork();
                if (p==0){
                        int c,d;
                        int a[] = {10,20,50,30,60,40};
                        c = sizeof(a);
                        write(ar[1],&c,4);
                        write(ar[1],a,c);
                        printf("\nWrite successful in child\n");

                        read(br[0],&d,4);
                        printf("\nRead successful in child\n");
                        printf("\nThe maximum number in the array A is : %d\n", d);
                }

                else{
                        int b[100];
                        int s;
                        read(ar[0],&s,4);
                        read(ar[0],b,s);
                        printf("\nRead successful in parent\n");

                        printf("\nThe array received is : [");
                        for (int f = 0;f<5; f++){
                                printf(" %d ,",b[f]);
                        }
                        printf(" %d ] \n",b[5]);
                        int n, m;
                        m = b[0];
                        for (n = 1; n < 6 ; n++){
                                if (m < b[n]){
                                       m = b[n];
                                }
                        }
                        write(br[1],&m,4);
                        printf("\nWrite successful in parent\n");
                        }
                }
        else{
                printf("The piping was unsuccessful ");

                }

        return 0;
}
