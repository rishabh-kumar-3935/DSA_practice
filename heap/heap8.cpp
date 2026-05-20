#include <bits/stdc++.h>  // sumation of number between kth smallest number and gth smallest number 
using namespace std;      // this code is also give the knoweledge about the how to use function in code so this code become is 
int func(int n,int k, int a[]){   // very important for us
    priority_queue<int> q;
 for (int i = 0; i < n; i++)
    {
        q.push(a[i]);
        if (q.size() > k)
        {
            q.pop();
        }
    }
    int b = q.top();
    return b;
}
    
    
int main()
{
    
    int n;
    cin >> n;
    int a[n];
    // int k;
    // cout << "Enter the value of k(th) smallest numeber: ";
    // cin >> k;
    // cout << "Eneter the element of array";
    

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int s=func(n,3,a);
    int r=func(n,6,a);
    int sum=0;
    for(int i=0;i<n;i++){
        if(a[i]>s && a[i]<r){
            sum=sum+a[i];
        }
    }
    cout<<sum<<endl;

    
   
}