// problem statement: maximum number of metting can be possible if there is given the start and end time of each metting

#include<bits/stdc++.h>
using namespace std;
 struct metting{
    int start;
    int end;
 };
 bool cmp(metting a,metting b){
    return a.end<b.end;
 }

 int maxmetting(vector<int>&start,vector<int>&end){
    vector<metting>mettings;
    for(int i=0;i<start.size();i++){
        mettings.push_back({start[i],end[i]});
    }

    sort(mettings.begin(),mettings.end(),cmp);
    int count=1;
    int lastend=mettings[0].end;
    for(int i=0;i<mettings.size();i++){
        if(mettings[i].start>lastend){
            count++;
            lastend=mettings[i].end;
        }
    }
    return count;
 }
int main(){
      vector<int> start = {1, 3, 0, 5, 8, 5};
    vector<int> end   = {2, 4, 6, 7, 9, 9};

    cout << maxmetting(start, end);

    return 0;
}