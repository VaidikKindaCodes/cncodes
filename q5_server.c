#include <arpa/inet.h>
#include <unistd.h>
#include <stdio.h>
int main(){int s=socket(AF_INET,SOCK_DGRAM,0);struct sockaddr_in addr,cli;socklen_t len=sizeof(cli);addr.sin_family=AF_INET;addr.sin_port=htons(8085);addr.sin_addr.s_addr=INADDR_ANY;bind(s,(struct sockaddr*)&addr,sizeof(addr));int vote;recvfrom(s,&vote,sizeof(vote),0,(struct sockaddr*)&cli,&len);char msg[50];if(vote>=1&&vote<=3)sprintf(msg,"Vote recorded for Candidate %d",vote);else sprintf(msg,"Invalid vote");sendto(s,msg,sizeof(msg),0,(struct sockaddr*)&cli,len);close(s);}