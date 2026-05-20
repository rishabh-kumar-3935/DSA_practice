#include<bits/stdc++.h>//it is program for the 3 maximum element in the array using heap
using namespace std;
int main(){
    int a[5]={23,21,2,35,24};
    int k;
    cin>>k;
    priority_queue<int,vector<int>,greater<int>>minHeap;//it is the syntax for the greater element first in glass type str
    for(int i=0;i<5;i++){
        minHeap.push(a[i]);
        if(minHeap.size()>k){
            minHeap.pop();
        }
    }
    while(!minHeap.empty()){
        cout<<minHeap.top()<<" ";
        minHeap.pop();
    }
}