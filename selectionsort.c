#include<stdio.h>
void swap(int arr[],int a,int b){
    int temp = arr[a];
    arr[a] = arr[b];
    arr[b] = temp;
}
void Selection_sort(int arr[], int n){
    for(int i=0;i<n-1;i++){
        int smallestIndx = i;
        for(int j=i+1;j<n;j++){
            if(arr[smallestIndx] > arr[j]){
                smallestIndx = j;
            }
        }
        swap(arr, smallestIndx, i);
    }
}
void printarr(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d ", arr[i]);
    }
}
int main(){
    int arr[] = {9,5,8,3,2};
    int n = 5;
    Selection_sort(arr,n);
    printarr(arr,n);

    return 0;
}