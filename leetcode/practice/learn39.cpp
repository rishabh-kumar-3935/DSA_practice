#include<bits/stdc++.h>
using namespace std;
class Bankdeposite{
    int principle;
    int years;
    float interestrate;
    float returnvalue;

    public:
    Bankdeposite(){}
    Bankdeposite(int p,int y,int R);
    Bankdeposite(int p,int y, float r);
    void show();

};
 Bankdeposite :: Bankdeposite(int p,int y, int r){
    principle=p;
    years=y;
    interestrate=float (r)/100;
    returnvalue=principle;
    for(int i=0;i<y;i++){
        returnvalue=returnvalue*(1+interestrate);
    }
}
 Bankdeposite :: Bankdeposite(int p,int y, float R){
    principle=p;
    years=y;
    interestrate=R;
    returnvalue=principle;
    for(int i=0;i<y;i++){
        returnvalue=returnvalue*(1+interestrate);
    }
 }
    void Bankdeposite :: show(){
        cout<<"principle amount was"<<principle<<endl;
        cout<<"Return value after"<<years<<endl;
        cout<<"Year is"<<returnvalue<<endl;
    }
 
 int main(){
    Bankdeposite bd1,bd2,bd3;
    int p,y;
    float r;
    float R;
    cout<<"Enter the value of p y and r"<<endl;
    cin>>p>>y>>r;
    bd1 = Bankdeposite(p, y, r);
    bd1.show();

cout<<"Enter the value of p y and r"<<endl;
    cin>>p>>y>>R;
    bd2 = Bankdeposite(p, y, R);
    bd2.show();
    return 0;

 }