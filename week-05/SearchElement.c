#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int value;
    scanf("%d",&value);
    int index=-1;
    for(int i=0;i<n;i++){
        if(arr[i]==value){
            index=i;
            break;
        }
    }
    if(index==-1){
        printf("NF");
    }
    else{
        printf("Element found at %d",index);
    }
}
