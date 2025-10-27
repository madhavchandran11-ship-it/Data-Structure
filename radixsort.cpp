#include<iostream>
#include<vector>
#include <climits>
using namespace std;
void countsort(vector<int> &arr, int pos){

    int n = arr.size();

    // forms the frequency array
    vector<int> freq(10,0);
    for(int i=0;i<n;i++){
        freq[(arr[i]/pos)%10]++;
    }

    //cumulative freq
    for(int i=1;i<10;i++){
        freq[i] += freq[i-1];
    }

    //sorted arr
    vector<int> ans(n);
    for(int i=n-1;i>=0;i--){
        ans[--freq[(arr[i]/pos)%10]] = arr[i];
    }

    for(int i=0;i<n;i++){
        arr[i] = ans[i];
    }
}
void radixsort(vector<int> &arr){
    int n = arr.size();
    int max_ele = INT_MIN;
    for(int i=0;i<n;i++){
        max_ele = max(max_ele, arr[i]);
    }

    for(int pos=1; max_ele/pos>0; pos*=10){
        countsort(arr, pos);
    }
}
void printarr( const vector<int>arr){
    for(int i : arr){
        cout<< i <<",";
    }
}
int main(){
    vector<int> arr = {9,5,8,3,2};
    radixsort(arr);
    printarr(arr);
}