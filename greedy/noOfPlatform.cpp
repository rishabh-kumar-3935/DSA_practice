#include<bits/stdc++.h>
using namespace std;
int findplatform(vector<int>&arr,vector<int>&dep,int n){
    sort(arr.begin(),arr.end());
    sort(dep.begin(),dep.end());
    int i=0,j=0;
    int platform=0;
    int ans=0;
    while(i<n && j<n){
        if(arr[i]<=dep[j]){
            platform++;
            i++;
            ans=max(ans,platform);
        }else{
            platform--;
            j++;
        }
    }
    return ans;
}
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int>dep(n);
    for(int i=0;i<n;i++){
        cin>>dep[i];
    }
    cout<<findplatform(arr,dep,n);

}