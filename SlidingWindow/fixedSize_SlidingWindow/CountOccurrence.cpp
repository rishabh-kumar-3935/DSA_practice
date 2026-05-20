//this code is for finding the Count Occurence of Anagram 
/* given aabaaabaab
find the number of occruence of aaba in the given string in any order

*/
#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;  //large string
    cin >> s;

    string x;//small string
    cin >> x;

    map<char,int> mp;

    // Frequency map of x
    for(int i = 0; i < x.size(); i++){ 
        mp[x[i]]++;
    }

    int count = mp.size();   // number of distinct characters
    int i = 0, j = 0;
    int k = x.size();
    int ans = 0;

    while(j < s.size()){
        // Step 1: include current character
        if(mp.find(s[j]) != mp.end()){
            mp[s[j]]--;
            if(mp[s[j]] == 0){
                count--;
            }
        }

        // Step 2: window size not reached
        if(j - i + 1 < k){
            j++;
        }
        // Step 3: window size matches
        else if(j - i + 1 == k){
            // If all counts are zero → anagram found
            if(count == 0){
                ans++;
            }

            // Step 4: remove outgoing character
            if(mp.find(s[i]) != mp.end()){
                if(mp[s[i]] == 0){
                    count++;
                }
                mp[s[i]]++;
            }
            i++;
            j++;
        }
    }

    cout << ans << endl;
}
