#include <stdio.h>
int main(){
     int age,permit;
     scanf("%d %d" ,&age,&permit);
     if(age<18){
        printf("not eligible");
     }else if(age<=20){
        if(permit==1){
            printf("eligible with learner permit");
        }
     }else{
        printf("directly eligible");
     }
}