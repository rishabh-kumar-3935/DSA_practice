#include<bits/stdc++.h>  // this is code for the  Palindrome Partitioning Recursive
using namespace std;
bool ispalindrome(string x, int i, int j) {
    while (i < j) {
        if (x[i] != x[j]) return false;
        i++;
        j--;
    }
    return true;
}

int solve(string x,int i,int j){
    if(i>=j){
        return 0;
    }
    if(ispalindrome(x,i,j)==true){
        return 0;
    }
    int mn=INT_MAX;
    for(int k=i;k<j;k++){
        int temp=1+solve(x,i,k)+solve(x,k+1,j);
         mn = min(mn, temp);
    }
    return mn;
}
int main(){
    string x="ritiro";  // in the code there in needed 1 cut to make the "ritir" | "o" → Both are palindromes
    int r=solve(x,0,x.size()-1);
    cout<<r<<endl;
}