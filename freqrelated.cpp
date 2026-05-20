#include<bits/stdc++.h>
using namespace std;
class solution{
    public:
    vector<int>findsunstring(string s,vector<string>&words){
        unordered_map<string,int>freq,curr;
        for(auto &word:words){
           freq[word]++;
        }
        int len=s.size();
        int n=words.size();
        int wordsize=words[0].size();
        int windowsize=wordsize*n;

        vector<int>ans;
        for(int startpos=0;startpos<wordsize;++startpos){
            int start=startpos;
            do{
                curr=freq;
           string currword;
           bool matched=true;
           for(int i=0;i<n;i++){
            currword=s.substr(start+i*wordsize,wordsize);
            if(!curr.count(currword) or curr[currword]==0){
                matched=false;
                break;
            }
            curr[currword]--;
           }
           if(matched==true){
            ans.push_back(start);
            start+=wordsize;

           }
            }while(start +windowsize-1<len);
          
        }
        return ans;
    }
};
