#include<bits/stdc++.h> //this is code for the maximum sum subarray in a given array
using namespace std;

    vector<int>maxsubarray(const vector<int>&num){
        int start=0;
        int end=0;
        int tempstart=0;
        long long maxsum=-1;
        long long currentsum=0;
      int n=num.size();
        for(int i=0;i<n;i++){
            if(num[i]>=0){
                currentsum+=num[i];
                if(currentsum>maxsum || (currentsum==maxsum && ((i-tempstart)>(end-start)))){
                    start=tempstart;
                    end=i;
                    maxsum=currentsum;
                }
            }else{
                currentsum=0;
                tempstart=i+1;
            }
        }
        if(maxsum==-1){
            return {};
        }
        return vector<int>(num.begin()+start,num.begin()+end+1);
    }
    int main(){
        int n;
        cin>>n;
        vector<int>v;
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            v.push_back(a);
        }
        vector<int>result=maxsubarray(v);
        for(int i:result){
            cout<<i<<" ";
        }
        cout<<endl;
    }
