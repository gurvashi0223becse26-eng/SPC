#include <stdio.h>
int main() {
    int r, c, i, j,found;
    scanf("%d %d", &r, &c);
printf("\n==============\n");
    int first[r][c], second[r][c];
    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
scanf("%d", &first[i][j]);
}
}
for(int i = 0; i < r; i++) {
    for(int j = 0; j < c; j++) {
        scanf("%d", &second[i][j]);
    }
}
for(int i = 0; i < r; i++) {
    for(int j = 0; j < c; j++) {
        found = 0;
        for(int x = 0; x < r; x++) {
            for(int y = 0; y < c; y++) {
                if(first[i][j] == second[x][y]) {
                    found = 1;
                    printf("%d ", first[i][j]);
                }
            }
        }
    }
}
printf("\n=============\n");
}