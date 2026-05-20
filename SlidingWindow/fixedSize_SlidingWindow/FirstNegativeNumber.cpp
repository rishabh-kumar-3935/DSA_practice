// this is code for finding the first negative number in every window of size k //sliding window
#include<bits/stdc++.h>
using namespace std;
int main(){
     cout<<"Enter the number of element: ";
    int n;
    cin>>n;
    cout<<"Enter the element of array"<<endl;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Enter the size of window: ";
    int k;
    cin>>k;
   
    int i=0;
    int j=0;
    vector<int>v;
    list<int>li;

    while(j<n){
      if(arr[j]<0){
        li.push_back(arr[j]);
      }
      if(j-i+1 <k){
        j++;
      }else if(j-i+1==k){
        if(li.size()==0){
            v.push_back(0);
        }else{

            v.push_back(li.front());
        }
        if(arr[i]==li.front()){
            li.pop_front();
        }
        i++;
        j++;
      }
    }
    for(auto it:v){
        cout<<it<<endl;
    }
}