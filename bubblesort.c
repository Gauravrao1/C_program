#include <stdio.h>

void printarry(int arr[],int n){
        int i;
        for(i=0;i<n;i++){
        printf("%d ",arr[i]);
       
}}
void bubblesorting(int arr[],int n){
int i,j,temp;
for(i=0;i<n-1;i++){
        for(j=0;j<n-i-1;j++){
         if(arr[j]>arr[j+1]){
                temp =arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
         }
        }
}
}
int main(){
        int arr[]={8,1,5,7,9};
        int n = 5;
        bubblesorting(arr,n);
        printf("sorted arrays is");
        printf("\n");
        printarry(arr,n);
        return 0;
        }
