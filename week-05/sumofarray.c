#include<stdio.h>
int main(){
int n,sum=0;
scanf("%d",&n);
int arr[n][n];
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<n; j++){
            scanf("%d",&arr[i][j]);
            }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(j==0){
                sum=sum+arr[i][j];
            }
        }
    }
    printf("Sum of First Coloumn:%d\n",sum);

    sum=0;


for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0){
                sum=sum+arr[i][j];
            }
        }
    }
    printf("Sum of First row:%d\n",sum);
 sum=0;


for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0){
                sum=sum+arr[1][j];
            }
        }
    }
    printf("Sum of second row:%d\n",sum);
    sum=0;

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(j==0){
                sum=sum+arr[i][1];
            }
        }
    }
    printf("Sum of second Coloumn:%d\n",sum);
}


