#include <arpa/inet.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>
#include <string.h>
int main(){int s=socket(AF_INET,SOCK_STREAM,0);struct sockaddr_in addr;addr.sin_family=AF_INET;addr.sin_port=htons(8081);inet_pton(AF_INET,"127.0.0.1",&addr.sin_addr);connect(s,(struct sockaddr*)&addr,sizeof(addr));char fname[100];scanf("%s",fname);write(s,fname,sizeof(fname));char newname[120]="received_";strcat(newname,fname);int fd=creat(newname,0644);char buf[1024];int n;while((n=read(s,buf,1024))>0)write(fd,buf,n);close(fd);close(s);}