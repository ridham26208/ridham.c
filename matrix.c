#include <stdio.h>
int main (void){
    int m[2][3], i, j;
    printf("enter 6 elements: ");
    for (i=0; i<2;i++) {
        for(j=0;j<3;j++) {
            scanf("%d", &m[i][j]);
        }
            
    } 
    printf("MATRIX:\n");
    for(i=0;i<2;i++){
        for(j=0;j<3;j++) {
            printf("%d", m[i][j]);
        }
        printf("\n");   
    }
    printf("Element at [1][2] = %d\n", m[1][2]);
    return 0;
        



}