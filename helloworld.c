#include <stdio.h>

int main(){
    char productname;
    int quantity;
    float price;
    printf(" Enter the name ",productname);
    scanf("%s",&productname);
    printf("enter the quantity",quantity);
    scanf("%d",&quantity);
    printf("enter the price",price);
    scanf("%f",&price);
    int totalprice=quantity*price;
    printf("total amount %d",totalprice);
    return 0;



}