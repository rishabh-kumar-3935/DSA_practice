#include<bits/stdc++.h>//program for the amount of rain water tap
using namespace std;
int main(){
    // int n;
    // cin>>n;
    int a[9]={1,8,6,2,5,4,8,3,7};
    // for(int i=0;i<n;i++){
    //     cin>>a[i];
    // }
    int n=9;
    int mxl[n];
    int mxr[n];
     mxl[0]= a[0];
     mxr[n-1]= a[n-1];
    int sum=0;

    int water[n];
    for(int i=1;i<n;i++){ //            4,2,6,1,7,3,4
        mxl[i]=max(mxl[i-1],a[i]); //     ,4,6,6,7,7,7
    }

    for(int i=n-2;i>=0;i--){
        mxr[i]= max(mxr[i+1],a[i]);//                7,7,7,7,7,4
    } 

    for(int i=0;i<n;i++){
      water[i]=min(mxl[i],mxr[i])-a[i];
    }
    for(int i=0;i<n;i++){
        cout<<water[i]<<" ";
    }
    cout<<endl;
      for(int i=0;i<n;i++){
        sum=sum+water[i];
      }
      cout<<sum<<endl;
}
//we have to follow this syntax if we have to find the max rain water tapped and you have to select the two index and remove the all element between them and then we have to find the maximum possible rain water tapped 
/* class Solution {
public:
    int maxArea(vector<int>& height) {
       int left=0;
       int right=height.size()-1;
       int mxarea=0;
       while(left<=right){
        int h=min(height[left], height[right]);
        int g=right-left;
          mxarea=max(mxarea,h*g);
          if(height[left]<height[right]){  // this step is used for the replace the smaller        
              left++;                      //index and  move to next one
          }else{
            right--;
          }
       }
       return mxarea;
    }
};*/