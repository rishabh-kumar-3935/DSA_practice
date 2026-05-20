#include<bits/stdc++.h>
using namespace std;
int possition(int arr[],int lower,int upper){
    int pivot=arr[lower];
    int start=lower;
    int end=upper;
    while(start<end){
        while(arr[start] <= pivot){
            start++;
        }
        while(arr[end]>pivot){
            end--;
        }
        if(start<end){
            swap(arr[start],arr[end]);
        }
    }
    swap(arr[lower],arr[end]);
    return end;
}

void quick_sort(int arr[],int lower,int upper){
    if(lower<upper){
        int loc=possition(arr,lower,upper);
        quick_sort(arr,lower,loc-1);
        quick_sort(arr,loc+1,upper);
    }
}
int main(){
   int arr[6]={6,4,7,2,9,8};
   quick_sort(arr,0,6);
   for(int i=0;i<6;i++){
    cout<<arr[i]<<endl;
   }
}