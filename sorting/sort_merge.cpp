#include<bits/stdc++.h>
using namespace std;
void merge(vector<int>&v,int low,int mid,int high){
    int left=low;
    int right=mid+1;
    vector<int>r;
    while(left<=mid && right<=high){
        if(v[left]<=v[right]){
            r.push_back(v[left]);
            left++;
        }else{
            r.push_back(v[right]);
            right++;
        }
    }
    
    while(left<=mid){
        r.push_back(v[left]);
        left++;
    }
    while(right<=high){
        r.push_back(v[right]);
        right++;
    }
    for(int i=low;i<=high;i++){
        v[i]=r[i-low];
    }
 
}
void mergesort(vector<int>&v,int low,int high){
    if(low==high){
        return;
    }
    int mid=low+high/2;
    mergesort(v,low,mid);
    mergesort(v,mid+1,high);
    merge(v,low,mid,high);
}

int main(){
    vector<int>v={4,2,5,1,7,3,9};
    int low=0;
    int high=6;
    mergesort(v,0,6);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    
}