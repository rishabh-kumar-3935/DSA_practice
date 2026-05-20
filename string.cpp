#include<bits/stdc++.h>
using namespace std;
vector<int> PartsInt(string str) {//
    int n;
    vector<int>v;//yaha pe ek vector define kiya gaya hai

    n=str.length();//string ka size pata chalta hai isse
    string a="";//yaise ek empty string latee hai
    for(int i=0;i<n;i++){
        if(str[i]==','){
            int x;
            x=stoi(a);//isse ham string ko integer me convert karte hai jaise agar ham koi string me 23 dalte hai to 23 string se integer ke format me aa jayega
         v.push_back(x);//jo hamne ek vector implement kiya hai usme ham x ko store kar rahe hai
          a="";//isse wapas se string a blank ho jayega
        }else{
         a +=str[i];//a wala jo string hai usme ham str wala string ki element ko store kar rahe hai
        }
    }
    return v;//agar koi ham function likhte hai to cout ke place pe return likhte hai taki isse pata chalta hai ki iss function se hame int main me return kya karna hai
}
int main(){

}