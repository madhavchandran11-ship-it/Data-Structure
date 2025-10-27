#include<iostream>
#include<cmath>
using namespace std;

void merge(int arr[],int l,int mid,int h)
{
    int n1= mid-l+1;
    int n2= h-mid;

    int a[n1];
    int b[n2];

    for(int i=0;i<n1;i++)
    {
        a[i] = arr[l+i];
    }
    for(int i=0;i<n2;i++)
    {
        b[i] = arr[mid+1+i];
    }

    int i= 0, j = 0;

    while(i<n1 && j<n2)
    {
        if(a[i]<b[j])
        {
            arr[l] = a[i];
            i++ , l++;
        }
        else
        {
            arr[l] = b[j];
            j++, l++;
        }
    }
    while(i<n1)
    {
        arr[l] = a[i];
        i++ , l++;
    }
    while(j<n2)
    {
        arr[l] = b[j];
        j++, l++;
    }
}
void mergesort(int arr[],int l,int h)
{
    if(l<h)
    {
        int mid = floor((l+h)/2);
        mergesort(arr,l,mid);
        mergesort(arr,mid+1,h);
        merge(arr,l,mid,h);
    }
}
int main(){
int arr[] = {324, 718, 105, 567, 893, 250, 642, 731, 410, 999};
int n =10;
mergesort(arr,0,n-1);
for(int i=0; i<n; i++)
{
    cout<<arr[i]<<" ";
}
}

