#include <stdio.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
int main(){
        int s;
        s = socket(AF_INET,SOCK_STREAM,0);
        struct sockaddr_in st;

        if(s!=-1){
                st.sin_family = AF_INET;
                st.sin_addr.s_addr = inet_addr("127.0.0.1");
                st.sin_port=htons(4000);
                printf("\n Socket successfully created ! \n");
                printf("The socket value is :  %d \n ",s);
                }
        return 0;
}
