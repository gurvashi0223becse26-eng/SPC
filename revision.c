#include <stdio.h>
int main(){
    //reverse number:
    //method 1
   // int a,b,c,d,e;
    //scanf("%d %d %d %d",&a,&b,&c,&d);
   // e=1000*a+100*b+10*c+d;
   // printf("the number is %d",e);
   
   //method 2
   //int a;
   //scanf("%d",&a);
   //int b=(a%10)*1000+(a/10)%10*100+(a/100)%10*10+a/1000;
   //printf("%d",b);

   //add first and last digit:
   int a,b;
   scanf("%d",&a);
   b= a/1000+a%10;
   printf("%d",b);
}