<<<<<<< HEAD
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
=======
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
>>>>>>> 18e54697fb3e02bd0a50989bf9e59fbfbe51f6e5
}