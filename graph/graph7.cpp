#include<bits/stdc++.h>   // this code is for changing the color of same integer in whose index of one possition is given and change the color whose integer value is same as the given integer index
using namespace std;
class solution{
    void dfs(int row,int col, vector<vector<int>>&ans,vector<vector<int>>&image,int newcolor,int delrow[],int delcol[],int inicolor){
        ans[row][col]=newcolor;
        int n=image.size();
        int m=image[0].size();
        for(int i=0;i<4;i++){                  //    1 1 0 0 
            int nrow=row+delrow[i];            //    1 1 1 0
            int ncol=col+delcol[i];           //     0 0 1 1
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && image[nrow][ncol]==inicolor && ans[nrow][ncol] != newcolor){
                dfs(nrow,ncol,ans,image,newcolor,delrow,delcol,inicolor);
            }
        }
    }
   public:
   vector<vector<int>>floodfill(vector<vector<int>>& image,int sr,int sc,int newcolor){
    int inicolor=image[sr][sc];
    vector<vector<int>>ans = image;
    int delrow[]={-1,0,1,0};
    int delcol[]={-1,0,1,0};
    \
        dfs(sr,sc,ans,image,newcolor,delrow,delcol,inicolor);  // there is no loop because   we have to call only ones time because we have to change the color of nearest of (agal bagal) of given index of matrix
        return ans;
    
   }
};

int main(){

}