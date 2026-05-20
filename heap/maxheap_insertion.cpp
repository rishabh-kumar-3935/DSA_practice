#include<bits/stdc++.h> // this is code for the inserting the element in the maxheap
using namespace std;
void insert_heap(vector<int>&arr,int n,int val){
   arr.push_back(val);
   int i=arr.size()-1;
   while(i>0){
     int parent=(i-1)/2;
     if(arr[parent]<arr[i]){
        swap(arr[parent],arr[i]);
        i=parent;
     }else{
        return;
     }
   }
   return;
}
int main(){
    vector<int>arr={70,60,40,45,50,39,16,10,9,35};
   insert_heap(arr,10,5);
   for(int i=0;i<11;i++){
   cout<<arr[i]<<" ";
   }

}