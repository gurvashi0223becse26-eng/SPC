#include <stdio.h>
int main (){
    int r,c,temp,total,k,r1,r2,c1,c2;
    scanf("%d %d",&r,&c);
    int first[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&first[i][j]);
        }
    }
    printf("\n==============\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",first[i][j]);
        }
        printf("\n");
    }
    total=r*c;
    printf("\n==============\n");
    for(int k=0;k<total/2;k++){
        r1=k/c;
        c1=k%c;
        r2=(total-k-1)/c;
        c2=(total-k-1)%c;
        int temp=first[r1][c1];
        first[r1][c1]=first[r2][c2];
        first[r2][c2]=temp;
    }
    printf("\n==============\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d ",first[i][j]);
        }
        printf("\n");

    
    }}