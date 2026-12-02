#include <stdio.h>
int main(){
    int age;
    char citizenship;
    scanf("%d %c",&age,&citizenship);
    if(age>=18){
        if(citizenship=='y'|| citizenship=='Y'){ 
        printf("eligible to vote");
    }else{
        printf("not eligible to vote");
    }
}else{
    printf("not eligible to vote");
}
}