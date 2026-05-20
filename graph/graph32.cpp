#include<bits/stdc++.h>// this is code for the finding the minimum multiplication to reach the end
using namespace std;
class solution{
    public:
    int minimummultiplication(vector<int>&arr, int start,int end){
        queue<pair<int,int>>q;
        vector<int>dist(1000000,1e9);
        q.push({start,0});
        dist[start]=0;
        int mod=1000000;
        while(!q.empty()){
            auto it=q.front();
            int node=it.first;
            int step=it.second;
            q.pop();
            for(auto it: arr){
                int num=(it*node)%mod;
                if(step+1<dist[num]){
                    dist[num]=step+1;
                    if(num==end)return step+1;
                    q.push({num,step+1});
                }
            }

        }
        return -1;

    }
};
int main(){

}