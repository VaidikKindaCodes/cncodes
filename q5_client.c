#include <arpa/inet.h>
#include <unistd.h>
#include <stdio.h>
int main(){int s=socket(AF_INET,SOCK_DGRAM,0);struct sockaddr_in addr,src;socklen_t len=sizeof(src);addr.sin_family=AF_INET;addr.sin_port=htons(8085);inet_pton(AF_INET,"127.0.0.1",&addr.sin_addr);int vote;scanf("%d",&vote);sendto(s,&vote,sizeof(vote),0,(struct sockaddr*)&addr,sizeof(addr));char buf[50];recvfrom(s,buf,sizeof(buf),0,(struct sockaddr*)&src,&len);printf("%s",buf);close(s);}