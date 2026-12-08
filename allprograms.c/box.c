<<<<<<< HEAD
  #include<stdio.h>
int main(){
    int oneD[5]={23,34,15,36,28};
    int twoD[2][3]={
                    {21,31,41},
                    {12,13,14}
                    };
    printf("%d",twoD[0][1]);
    printf("%d",twoD[1][2]);
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            printf("[%d,%d] %d",i,j,twoD[i][j]);    
        }
        printf("\n");
    }
=======
  #include<stdio.h>
int main(){
    int oneD[5]={23,34,15,36,28};
    int twoD[2][3]={
                    {21,31,41},
                    {12,13,14}
                    };
    printf("%d",twoD[0][1]);
    printf("%d",twoD[1][2]);
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            printf("[%d,%d] %d",i,j,twoD[i][j]);    
        }
        printf("\n");
    }
>>>>>>> 18e54697fb3e02bd0a50989bf9e59fbfbe51f6e5
}