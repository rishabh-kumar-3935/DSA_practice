 #include<bits/stdc++.h>     //this is code for the finding the longest common subsiquence in both string
using namespace std;   //this is not full code .full code is the combination of recursive and memoition
int longestcommonsubsiquence(string s,string r,int n, int m){//but this is only recursive
    //in the recursive method we have to decleare the base condition that means what
     // happen when m=0 and n=0 and then fill the diagram
    
   if(n==0||m==0){
    return 0;
   }
   if(s[n-1]==r[m-1]){
    return 1+longestcommonsubsiquence(s,r,n-1,m-1);
   }else{
    return max(longestcommonsubsiquence(s,r,n-1,m),longestcommonsubsiquence(s,r,n,m-1));
   }
}
int main(){
    string s,r;
    cin>>s>>r;
    int n=s.size();
    int m=r.size();
    int x=longestcommonsubsiquence(s,r,n,m);
    cout<<x<<endl;

}