#include<stdio.h>
int main(){
int row,col;
scanf("%d %d",&row,&col);
int arr[row][col];
    for(int i=0; i<row; i++)
    {
        for(int j=0; j<col; j++){
            scanf("%d",&arr[i][j]);
            }
    }

    printf("Row wise: ");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d",arr[i][j]);
        }
       
    }
    printf("Coloumn wise: ");
    for(int i=0;i<col;i++){
        for(int j=0;j<row;j++){
            printf("%d",arr[j][i]);
        }
    }
}

