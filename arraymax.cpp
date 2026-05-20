#include <bits/stdc++.h>
using namespace std;

int main() {
	
	    int n,m,s;
	    m=1;
	    cin>>n;
	    int a[n];
	    for(int i=0;i<n;i++){
	        cin>>a[i];
	    }
	    for(int i=0;i<n;i++){
	        m=m*a[i];
	        
	    }
        cout<<m<<endl;
	    if(m==0){
	        cout<<"0"<<endl;
	    }else if(m>0){
	        cout<<"0"<<endl;
	    }else{
	        cout<<"1"<<endl;
	    }
	
   return 0;
}