#include<bits/stdc++.h>  // in this question interviwer can ask in two way 1. return the small and compressed string 2. return the compressed string 
using namespace std;
int main(){  //this is code for the small and compressed string
   string s;  //"aabcc" → "a2b1c2"
   cin>>s;
   int n=s.size();
   string ans="";
   for(int i=0;i<n;i++){
       int count=1;
       while(i<n-1 && s[i]==s[i+1]){
        count++;
        i++;
       }
       ans+=s[i];
       ans+=to_string(count);

   }
//    if(ans.size()>s.size()){
//     cout<<s<<endl;
//    }else{
//     cout<<ans<<endl;
//    }

cout<<ans<<endl;
}

//********** it has a time comlexity of o(n) and space complexity of o(n) because we are using an extra string to store the compressed string. if we want to return the compressed string then we can use the same string to store the compressed string and return it at the end.