// problem statement :- in this problem we have to find the non overlapping interval ex:-{1 3}{3 6}{4,6}{6 8 } here {4,6 } is overlapping interval 

#include<bits/stdc++.h>
using namespace std;

bool cmp(vector<int>& a, 
    vector<int>& b){
    return a[1]<b[1];
}


int nonoverlapping(vector<vector<int>>&interval){
    sort(interval.begin(),interval.end(),cmp);
    int count=1;
    int lastpoint=interval[0][1];
    for(int i=0;i<interval.size();i++){
      if(interval[i][0]>=lastpoint){
        count++;
        lastpoint=interval[i][1];
      }
    }
    return interval.size()-count;
}
int main(){
   vector<vector<int>>interval={{1,3},{3,6},{4,6},{6,8}};
   cout<<nonoverlapping(interval)<<endl;
}