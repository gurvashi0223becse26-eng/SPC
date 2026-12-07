#include<stdio.h>
#include<string.h>
struct studentinfo{
    int id;
    char name[100];
    int roll_no;
    float marks;
};
struct teacher{
    int id;
    char name[100];
};
int main(){
    int n;
    struct studentinfo s1;
    struct teacher t1;
    s1.id = 101;
    s1.roll_no = 789;
    s1.marks = 97.5;
    strcpy(s1.name,"Amit");
    t1.id = 4466;
    strcpy(t1.name,"Rahul");
    printf("Student Info are : %d %d %s %f\n",s1.id,s1.roll_no,s1.name,s1.marks);
    printf("Teacher Info are : %d %s\n",t1.id,t1.name);
}