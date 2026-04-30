#include <arpa/inet.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>
int main(){int s=socket(AF_INET,SOCK_STREAM,0);struct sockaddr_in addr;addr.sin_family=AF_INET;addr.sin_port=htons(8081);addr.sin_addr.s_addr=INADDR_ANY;bind(s,(struct sockaddr*)&addr,sizeof(addr));listen(s,5);while(1){int c=accept(s,NULL,NULL);if(fork()==0){close(s);char fname[100];read(c,fname,sizeof(fname));int fd=open(fname,O_RDONLY);if(fd<0){write(c,"ERROR",6);}else{char buf[1024];int n;while((n=read(fd,buf,1024))>0)write(c,buf,n);close(fd);}close(c);_exit(0);}close(c);}}