<<<<<<< HEAD
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>
int main(){
    printf("%d\n",abs(-4));

    (isalpha('A'))?printf("Alphabet\n"):printf("not an alphabet");
    
    time_t mytime;
    time(&mytime);
    printf("%s\n",ctime(&mytime));

=======
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>
int main(){
    printf("%d\n",abs(-4));

    (isalpha('A'))?printf("Alphabet\n"):printf("not an alphabet");
    
    time_t mytime;
    time(&mytime);
    printf("%s\n",ctime(&mytime));

>>>>>>> 18e54697fb3e02bd0a50989bf9e59fbfbe51f6e5
}