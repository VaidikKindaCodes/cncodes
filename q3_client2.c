#include <arpa/inet.h>
#include <unistd.h>
#include <stdio.h>
int main(){int s=socket(AF_INET,SOCK_DGRAM,0);struct sockaddr_in addr,server;socklen_t len=sizeof(server);addr.sin_family=AF_INET;addr.sin_port=htons(8083);addr.sin_addr.s_addr=INADDR_ANY;bind(s,(struct sockaddr*)&addr,sizeof(addr));server.sin_family=AF_INET;server.sin_port=htons(8082);inet_pton(AF_INET,"127.0.0.1",&server.sin_addr);char x='X';sendto(s,&x,1,0,(struct sockaddr*)&server,sizeof(server));char ch;recvfrom(s,&ch,1,0,(struct sockaddr*)&server,&len);printf("%c",ch);close(s);}