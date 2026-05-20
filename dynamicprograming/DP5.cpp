#include<bits/stdc++.h>
using namespace std;  //this is the code for the finding the number of two subset(that means one set divide into the two subset) possible with give difference //*** this code is similar as the number of different combination of (+,-)sign for getting the given sum */
int sumset(int a[],int n, int w){
   vector<vector<int>> t(n+1,vector<int>(w+1,0));
   for(int i=0;i<=n;i++){
       t[i][0]=1;
}
// for(int j=1;j<=w;j++){  *** if we use this line then only thing we should take in mind  that here the limit start from the 1 not from the 0;
//     t[0][j]=0;
// }
for(int i=1;i<=n;i++){
    for(int j=1;j<=w;j++){
        if(a[i-1]<=j){
            t[i][j]=t[i-1][j]+t[i-1][j-a[i-1]];
        }else{
            t[i][j]=t[i-1][j];
        }
    }
}
return t[n][w];
}
int possiblesubset(int a[],int n,int diff){
    int sum=0;

    for(int i=0;i<n;i++){
      sum+=a[i];
    }
    if((sum+diff)%2!=0)return 0;
    int requiredsum=(sum+diff)/2;
     return sumset(a,n,requiredsum);
    
}

int main(){
    int a[4]={1,1,2,3};
    int n= 4;
    int diff=1;

    int x=possiblesubset(a,n,diff);
    cout<<x<<endl;
}