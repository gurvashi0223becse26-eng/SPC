#include <stdio.h>
int main(){
    int tnumber,ttimes,i;
    scanf("%d %d",&tnumber,ttimes);
    for(i=1;i<=ttimes;i++){
        printf("%d\n",tnumber*i);
    }


   return 0;
}