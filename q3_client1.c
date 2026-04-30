#include <arpa/inet.h>
#include <unistd.h>
#include <stdio.h>
int main(){int s=socket(AF_INET,SOCK_DGRAM,0);struct sockaddr_in server;server.sin_family=AF_INET;server.sin_port=htons(8082);inet_pton(AF_INET,"127.0.0.1",&server.sin_addr);char ch;scanf(" %c",&ch);sendto(s,&ch,1,0,(struct sockaddr*)&server,sizeof(server));close(s);}