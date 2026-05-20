#include<bits/stdc++.h>  //this is code which if for the creating the all possible valid parenthesis whose size is given ex if n=2 then ans [ (()),()()];
using namespace std;
class Solution {
public:
    
    vector<string> generateParenthesis(int n) {
        vector<string>ans;
        solve("",0,0,n,ans);
        return ans;
    }
   private:  
       void solve(string current,int open ,int close,int total,vector<string>&ans ){
        if(current.size()==2*total){
            ans.push_back(current);
            return;
        }
        if(open<total){
            solve(current+"(",open+1,close,total,ans);
        }
        if(close<open){
            solve(current+")",open,close+1,total,ans);
        }
    }
};
int main(){

}