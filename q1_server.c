#include <arpa/inet.h>
#include <unistd.h>
#include <stdio.h>
#include <string.h>
int main(){int s=socket(AF_INET,SOCK_STREAM,0);struct sockaddr_in addr;addr.sin_family=AF_INET;addr.sin_port=htons(8080);addr.sin_addr.s_addr=INADDR_ANY;bind(s,(struct sockaddr*)&addr,sizeof(addr));listen(s,1);int c=accept(s,NULL,NULL);int key;read(c,&key,sizeof(key));FILE *f=fopen("db.txt","r");int a;char name[50],res[50]="Address not found";while(fscanf(f,"%d %s",&a,name)!=EOF){if(a==key){strcpy(res,name);break;}}write(c,res,strlen(res)+1);close(c);close(s);}