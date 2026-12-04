<<<<<<< HEAD
#include <stdio.h>
#include <string.h> //for que 3
int main(){
   //que 1
 //int marks,assignment,attendence;
 //scanf("%d %d %d",&marks,&assignment,&attendence);
 //printf("%s %s %s",
    //(marks>=60)?"pass":"fail",
    //(assignment>=5)?"good":"bad",
    //(attendence>=75)?"sit":"dontsit");

    //que 2
   //int age=15;
   //(age>=18)?printf("eligible"):printf("not eligible");

    //que 3
   int age=15;
   char canvote[]="eligible";
   char cannotvote[]="not eligible";
   char result[25];
   strcpy(result,((age>=18)?canvote:cannotvote));
   printf("%s",result);
 
 return 0;

=======
#include <stdio.h>
#include <string.h> //for que 3
int main(){
   //que 1
 //int marks,assignment,attendence;
 //scanf("%d %d %d",&marks,&assignment,&attendence);
 //printf("%s %s %s",
    //(marks>=60)?"pass":"fail",
    //(assignment>=5)?"good":"bad",
    //(attendence>=75)?"sit":"dontsit");

    //que 2
   //int age=15;
   //(age>=18)?printf("eligible"):printf("not eligible");

    //que 3
   int age=15;
   char canvote[]="eligible";
   char cannotvote[]="not eligible";
   char result[25];
   strcpy(result,((age>=18)?canvote:cannotvote));
   printf("%s",result);
 
 return 0;

>>>>>>> 18e54697fb3e02bd0a50989bf9e59fbfbe51f6e5
}