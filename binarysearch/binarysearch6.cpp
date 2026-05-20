#include<bits/stdc++.h>
using namespace std;  //this is code for the finding the element in infinite array
int getElement(const vector<int>& arr, int index) {
    if (index >= arr.size()) return INT_MAX; // Simulates infinite bounds
    return arr[index];
}
int binarysearch(int t,int low, int high, const vector<int>&arr){
   int start=low;
   int end= high;
    while(start<=end){
      int mid=start+end-start/2;
      if(arr[mid]==t){
        return mid;
      }
      if(arr[mid]<t){
        start=mid+1;

      }else{
        end=mid-1;
      }

    }
    return -1;
}
int possition(int t, const vector<int>&arr){
    int low=0;
    int high=1;
    while(t>arr[high]){
        low=high;
        high=high*2;
    }
    return binarysearch(t,low,high,arr);
}
int main(){
    vector<int>v={2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19};
    int t;
    t=14;
    int b=possition(t,v);
    if(b!=-1){
        cout<<b<<endl;
    }else{
        cout<<"Not found"<<endl;
    }
}