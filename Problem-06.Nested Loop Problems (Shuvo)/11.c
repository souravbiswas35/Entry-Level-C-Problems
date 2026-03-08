#include<stdio.h>
void main(){
    int row,col,k,n;
    scanf("%d", &n);
    for (row=1; row<=n; row++){
        for(col=1;col<=n-row;col++){
            printf("_");
        }
        for(col=1;col<=2*row-1;col++){
            printf("*");
        }
        printf("\n");
    }
}
