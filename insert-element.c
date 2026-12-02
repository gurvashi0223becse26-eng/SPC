#include <stdio.h>
int main(){
    int b[10],sum=0,max=0,min,n,newelement,position,i,j;
    scanf("%d",&n);
    for( i=0;i<n;i++){
        scanf("%d",&b[i]);
    }
    printf("\n=========\n");
    scanf("%d %d",&newelement,&position);
    printf("\n=========\n");
    for( j=n;j>=position;j--){
        b[j]=b[j-1];
    
    }
b[position]= newelement;
printf("\n=============\n");
for(i=0;i<=n;i++){
    printf("%d ",b[i]);
    
 }
}