#include<iostream>
using namespace std;
int main(){
    int a,b,c,C;
    cout<<"Enter the value of a:"<<endl;
    cin>>a;
    cout<<"Enter the value of b:"<<endl;
    cin>>b;
    cout<<"Enter the value of c:"<<endl;
    cin>>c;
    if(a>b){
		if(a>c){
			cout<<"display the value of a:"<<a<<endl;
		}else{
			C= c-(a+b);
		}
	}else{
		if(b>c){
			cout<<"display the value of b:"<<b<<endl;
		}else{
			C=c-(a+b);
			cout<<"display the vlaue of C:"<<C<<endl;
		}
	}

    return 0;

}

