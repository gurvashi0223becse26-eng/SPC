<<<<<<< HEAD
#include <stdio.h>
int main(){
 int marks,assignment,attendence;
 char result,result2,result3;
 scanf("%d %d %d",&marks,&assignment,&attendence);

 result=(marks>=60)?"pass":"fail"; //can't run the code as char will get only 1 chracter and result will contain more than 1 character so we would have to assign a value to result which is not possible.
 result2=(assignment>=5)?"good":"bad";
 result3=(attendence>=75)?"sit":"dontsit";

 printf("%s",result);
 printf("%s",result2);
 printf("%s",result3);


}
=======
#include <stdio.h>
int main(){
 int marks,assignment,attendence;
 char result,result2,result3;
 scanf("%d %d %d",&marks,&assignment,&attendence);

 result=(marks>=60)?"pass":"fail"; //can't run the code as char will get only 1 chracter and result will contain more than 1 character so we would have to assign a value to result which is not possible.
 result2=(assignment>=5)?"good":"bad";
 result3=(attendence>=75)?"sit":"dontsit";

 printf("%s",result);
 printf("%s",result2);
 printf("%s",result3);


}
>>>>>>> 18e54697fb3e02bd0a50989bf9e59fbfbe51f6e5
