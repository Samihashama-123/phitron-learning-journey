#include<stdio.h>
int main(){
    int r,c;
    scanf("%d %d", &r,&c);
    int a[r][c];
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            scanf("%d", &a[i][j]);
        }
    }
    int specific_row=r-1,specific_col=c-1;
    scanf("%d %d", &specific_row,&specific_col);


        for(int j=0; j<c; j++){
            printf("%d ",a[specific_row][j]);
        }
    printf("\n");
    for(int i=0; i<r; i++){
         printf("%d ",a[i][specific_col]);
        }
    return 0;
}