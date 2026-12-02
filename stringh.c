#include <stdio.h>
#include <string.h>
int main(){
    char myword[]="welcome home";
    //char destinationword[15];
    char differentword[]="hello";
    char destinationword[strlen(myword)];
    printf("the length of my sentense is %d\n",strlen(myword)); 
    strcpy(destinationword,myword);
    printf("%s\n",destinationword);
    (strcmp(differentword,destinationword)==0)?printf("equal"):printf("not equal");
}