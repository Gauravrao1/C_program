#include <stdio.h>
void printarry(int arr[],int n){
        int i;
        for( i=0;i<n;i++){
                printf("%d ",arr[i]);
              
        }}
void selectionsort(int arr[],int n){
        int i,j;
        
        for(i=0;i<n-1;i++){
         int smallest = i;
         for(j=i;j<n;j++){
         if(arr[smallest]>arr[j]){
          smallest = j;
         }
         }
         int temp =arr[smallest];
         arr[smallest]=arr[i];
         arr[i]=temp;
         

}}


        int main(){
        int arr[]={2,3,99,46,66};
        int n =5;
         
        printf("our sorted array by selectionsort");
        printf("\n");
        selectionsort(arr,n);
        printarry(arr,n);
        return 0;
        
}
 //void bubblesort( int arr[],int n){
     //      for(int i=0;i<n;i++){
              ///  for(int j=0;j<n-i-1;j++){
                      //  if(arr[j]>arr[j+1]){
                              ////  int temp =arr[j];
//arr[j] =arr[j+1];
                                //arr[j+1]= temp;
//
                       // }
              //  }
  //      //   }
//}
 //void selectionsort( int arr[],int n){
        //////for(int i=0;i<n-2;i++){
               //// int small=i;
               //// for(int j=i;j<n-1;j++){
                    ////    if(arr[small]>arr[j]){
                     ////           small=j;
                ////        }
               //// }
               //// int temp=arr[i];
               //// arr[i]=arr[small];
                ////arr[small]=temp;
       // }
 //}
      