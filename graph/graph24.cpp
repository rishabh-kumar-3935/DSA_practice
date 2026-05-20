#include<bits/stdc++.h> // this is code for the the word ladder -1
using namespace std;
class solution{
    public:
    int wordladderlength(string startword, string targetword,vector<string>&wordlist){
        queue<pair<string,int>>q;
        q.push({startword,1});
        unordered_set<string>st(wordlist.begin(),wordlist.end());
        st.erase(startword);
        while(!q.empty()){
            string word=q.front().first;
            int steps=q.front().second;
            q.pop();
            for(int i=0;i<word.size();i++){
                char original=word[i];
                for(char ch='a';ch<='z';ch++){
                     word[i]==ch;
                     if(st.find(word)!=st.end()){
                        st.erase(word);
                        q.push({word,steps+1});
                     }
                }
                word[i]=original;
            }
        }
        return 0;
    }
};
int main(){

}