#include<iostream>
using namespace std;
void insertion_sort(int arr[],int n){  // arr = {4,8,3,6,9,5}
    for(int i=1; i<n; i++){
        int prev = i-1;
        int curr = arr[i];
        while(prev >=0 && arr[prev] > curr){ // arr = {4,8(prev),3,6,9,5}
            arr[prev+1] = arr[prev]; // arr = {4,8,8,6,9,5} // arr = {4(prev),8,8,6,9,5} // arr = {4(prev),4,8,6,9,5}
            prev--;
        }
        arr[prev+1] = curr;
    }
}
void printarr(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<< arr[i] <<" ";
    }
}
int main(){
    int arr[] = {4,8,3,6,9,5};
    int n = 6;
    insertion_sort(arr,n);
    printarr(arr,n);
}