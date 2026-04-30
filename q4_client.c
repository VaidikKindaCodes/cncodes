#include <arpa/inet.h>
#include <unistd.h>
#include <stdio.h>
int main(){int s=socket(AF_INET,SOCK_STREAM,0);struct sockaddr_in addr;addr.sin_family=AF_INET;addr.sin_port=htons(8084);inet_pton(AF_INET,"127.0.0.1",&addr.sin_addr);connect(s,(struct sockaddr*)&addr,sizeof(addr));int a,b;char op;scanf("%d %d %c",&a,&b,&op);write(s,&a,sizeof(a));write(s,&b,sizeof(b));write(s,&op,1);char buf[50];read(s,buf,sizeof(buf));printf("%s",buf);close(s);}