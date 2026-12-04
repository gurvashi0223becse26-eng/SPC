#include<stdio.h>
#include<unistd.h>
int main (){
    printf("Before exec\n");
    excel("/bin/ls","ls","-l",NULL);
    //execl("./k1","k1",NULL); //g15 is name of executable
    //char*args[] = {"k1",NULL};execv("./k1",args);
    printf("After exec(This will not execute)\n");
    return 0;
}