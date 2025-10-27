#include<stdio.h>
void bubble_sort(int arr[], int n){
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
void printarr(int arr[], int n){
    for(int i=0; i<n; i++){
        printf("%d ",arr[i]);
    }
}
int main(){
    int arr[] = {9,5,8,3,2};
    int n = 5;
    bubble_sort(arr,n);
    printarr(arr,n);

    return 0;
}