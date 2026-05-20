#include<bits/stdc++.h>  // this is code for the dutch flag problem in which we have to arrange the array in such a way that all 0's will be at the beginning of the array followed by 1's and then 2's
using namespace std;
//  time complexity of this code is o(n) and space complexity is o(1)
void dutch_flag(vector<int>&arr,int n){
    int low=0,mid=0,high=n-1;
     while(mid<=high){
        if(arr[mid]==0){
            swap(arr[low],arr[mid]);
            low++;
            mid++;
        }else if(arr[mid]==1){
            mid++;
        }else{
            swap(arr[mid],arr[high]);
            mid++;
            high--;
        }
     }
}
int main(){
    int n;
    cout<<"Enter the size of array:";
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    dutch_flag(arr,n);
    for(auto it:arr){
        cout<<it<<" ";
    }
}