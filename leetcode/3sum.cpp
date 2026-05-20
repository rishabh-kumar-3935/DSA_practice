#include<bits/stdc++.h>// in this problem we have to find out the subset of 3 element of vector whose sumation is 0
using namespace std;
vector<vector<int>>threesum(vector<int>&v){
    int n=v.size();
    vector<vector<int>>t;
    sort(v.begin(),v.end());
    for(int i=0;i<n-2;i++){
        int left=i+1;
        int right=n-1;
        if (i > 0 && v[i] == v[i - 1]) continue;
        while(left<right){
            int sum=v[i]+v[left]+v[right];
            if(sum==0){
                 t.push_back({v[i],v[left],v[right]});
                 while(left<right&& v[left]==v[left+1])left++;
                 while(left<right&& v[right]==v[right+1])right--;
                 left++;
                 right--;
            }else if(sum<0){
                left++;
            }else{
                right--;
            }
        }
    }
    return t;
}
int main(){

vector<int>v={-1,0,1,2,-1,-4};
   vector<vector<int>>x=threesum(v);
   for(auto const&vec:x){
    for(int num:vec){
        cout<<num<<" ";
    }
    cout<<endl;
   }
}
