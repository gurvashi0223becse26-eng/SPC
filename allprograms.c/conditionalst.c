<<<<<<< HEAD
#include <stdio.h>
int main (){
    int unitconsumed,billamount;
    float surcharge,totalamount;
    printf("enter unit consumed");
    scanf("%d",&unitconsumed);
    billamount=(unitconsumed<=100)?unitconsumed*2:
              (unitconsumed<=300)?100*2+(unitconsumed-100)*3:
              (unitconsumed<=600)?100*2+200*3+(unitconsumed-300)*5:
              (100*2+200*3+300*5+(unitconsumed-600)*7);
    surcharge=(billamount>2000)?billamount*0.10:0;
    totalamount=billamount+surcharge+100;
    printf("total amount charged is %.2f",totalamount);



=======
#include <stdio.h>
int main (){
    int unitconsumed,billamount;
    float surcharge,totalamount;
    printf("enter unit consumed");
    scanf("%d",&unitconsumed);
    billamount=(unitconsumed<=100)?unitconsumed*2:
              (unitconsumed<=300)?100*2+(unitconsumed-100)*3:
              (unitconsumed<=600)?100*2+200*3+(unitconsumed-300)*5:
              (100*2+200*3+300*5+(unitconsumed-600)*7);
    surcharge=(billamount>2000)?billamount*0.10:0;
    totalamount=billamount+surcharge+100;
    printf("total amount charged is %.2f",totalamount);



>>>>>>> 18e54697fb3e02bd0a50989bf9e59fbfbe51f6e5
}