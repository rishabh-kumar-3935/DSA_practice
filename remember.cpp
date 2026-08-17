#include<bits/stdc++.h>
using namespace std;
int main(){
    int d,f;
 cout<<fixed<<setprecision(3)<<d<<endl;
    cout<<fixed<<setprecision(9)<<f<<endl;//this is used for number of digit after the decimal.in this problem we have to need 3 digit after the decimal places
   
    vector<int>v;
    int a, b, c, d;
    cin>>a>>b>>c>>d;
    int e;
    cin>>e; 
     
    v.push_back(a);
    v.push_back(b);
    v.push_back(c);
    v.push_back(d);

   
    v.pop_back();//isse last wala element hat jata hai
    v.push_back(e);//v = {a, b, c, e} {3, 2, 8, 1}

    sort(v.begin(), v.end()); //{1, 2, 3, 8}; ascending order
    sort(v.begin(), v.end(), greater<int>()); //{8, 3, 2, 1}; descending order 
    int sum=accumulate(v.begin(),v.end(),0);
    
    int sum = accumulate(v.begin(), v.end(), 0); // 0+3+2+8+1; for sum
    int mx = *max_element(v.begin(), v.end());// 8 max element in vector
    int mn = *min_element(v.begin(), v.end());// 1 min element in vector
 
 int mx=*max_element(v.begin(),v.end());
    reverse(v.begin(), v.end()); // {1, 8, 2, 3} reverse of a vector
    v.erase(v.begin()+0);



    ******/////******  */

     // IF YOU HAVE TO FIND THE INDEX OF ANY SPECIFIC ELEMENT IN A VECTOR THEN USE THIS SYNTAX

     auto it = find(v.begin(),v.end(),x);
     int idx= it-v.begin();

     // i can also use the , if i know it is under the specific index 

     auto it = find(v.begin(),v.begin()+k,x);
     int idx= it-v.begin();
//if we have to do the modulas of any integer the we have to apply th [abs(...)];

    //string 

    string s = "";
    s+='c';

    s = "cab";  0, 1,2 ,3, 4 
                a, b, c, d, e
    string t = "ghi";                    
    reverse(s.begin(), s.end());

    string p = s+t; //"cabghi";
    char to int
    int x = 't'-'a';
}


//set
set<int>a; 
if(x==1){
        a.insert(y);
    }else if(x==2){//1 2 3 4 /n
        if(a.find(y)!=a.end()){
            a.erase(y);//isse element ko insert karte hai
            
        }
    }else {
        if(a.find(y)!=a.end()){//iska matlab ye hai ki agar y pahle se hi set me hai to 
            cout<<"Yes"<<endl;
        }else{
            cout<<"No"<<endl;
        }
    }


    //about map//
    #include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    map<string,int> m;
    while(t--){
        int type;
        cin>>type;
        string x;
        int y;
        // map["one"] = 1;
        // map["two"] = 2;
        // map["three"] = 3;
    // cout << "Key: one, Value: " << map["one"] << endl;
    // cout << "Key: two, Value: " << map["two"] << endl;
    // cout << "Key: three, Value: " << map["three"] << endl;
        if(type==1){
            cin>>x>>y;
        }
        else{
            cin>>x;
        }
        if(type==1){
            m[x]+=y;
        }
        else if(type==2){
            if(m.find(x)!=m.end()){
                m.erase(x);
            }
    
        }
        else{
            if(m.find(x)!=m.end()){
                cout<<m[x]<<endl;
                
            }
            else{
                cout<<"0"<<endl;
            }
        }
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m,k;
        int s1,s2,r;
        int h=INT_MAX;
        cin>>n>>m>>k;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                s1=k-(2*(i+j));
                h=min(h,s1);
            }
        }
        cout<<h<<endl;

        //queue(FIFO:-first in first out)
int b,c,d,e;
  queue<int>a;
a.push(b);// for stroing the value in a queue
a.push(c);
a.push(d);
a.size();//for finding the size
cout<<a.front()<<endl;//print the first element of a queue
cout<<a.back()<<endl;//print the last element of a queue
a.pop();//remove the first element of the queue
 while(!a.empty()) {
        cout << '\t' << a.front();
        a.pop();
    }
    }

    //stack(LIFO:-last in first out)
    int a,b,c,d;
    stack<int>s;
    s.push(a);
    s.push(b);
    s.push(c);
    while(!s.empty()){
        cout<<s.top()<<"\t";
        s.pop();

        //list:-
        //function
        void showlist(list<int>g){
            for(i)
        }
        
        ///priority   queue
        int n;
        cin>>n;
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];//8 6 10 4 2   
        }
        priority_queue<int>pq;
        for(int i=0;i<n;i++){
            pq.push(a[i]);
        }
        for(int i=0;i<n;i++){
            cout<<a[i]<<" ";//8 6 10 4 2
        }
        while(!pq.empty()){
            cout<<pq.top()<<" ";// 10 8 6 4 2
            pq.pop();
        }
    }
}

//ROTATION OF  A ARRAY 
int ratationofarray(int t,int n, int arr[]){
    int arr[7] ={1,2,3,4,5,6,7};
int numberofrotation(B);
cin>>B;
vector<int>v;
for(int i=0;i<7;i++){
    v.push_back(arr[(i+B)%7]);

}
return v;
}
int frequency(int t,int n,int a[]){
    map<int ,int>m;
    int a[7]={1,1,2,2,2,3,4};
    for(int i=0;i<7;i++){
        m[a[i]]++;
    }
    for(const auto&pair:m){
        cout<<pair.first<<" "<<pair.second<<endl;
    }
}
//*********** important point /
//vector<int>v(t,x);
// int this vector here t denote size of vector v and x denote the x is a spicific number which which is in the vector 
//example  vector<int>r(4,0);
//it means {0,0,0,0};


// THIS IS FOR THE HOW TO CALL THE FUNCTION WHICH RETURN THE VECTOR;
#include<bits/stdc++.h>
using namespace std;
vector<int> func( const vector<int>&v){
    vector<int>g;
     for(int i=0;i<v.size();i++){
        int n=v[i];
         int r;
         int count=0;
         
         while(n){
           r=n%2;
           n=n/2;
           if(r==1){
            count++;
           }
         }
         g.push_back(count);
         
    }
    return g;
}
   

int main(){
    int n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        int u;
        cin>>u;
        v.push_back(u);

    }
    vector<int>r=func(v);
    // for(int i=0;i<n;i++){
    //     cout<<r[i];
    // }
    sort(v.begin(),v.end());
    vector<int>x=func(v);
    int cnt=0;
    for(int i=0;i<n;i++){
        if(r[i]==x[i]){
            cnt++;
        }
    }
    if(cnt==n){
        cout<<"yes"<<endl;
    }else{
        cout<<"no"<<endl;
    }
    
}


//2d matrix some problem
class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int s=0;
        while(!grid[0].empty()){
            vector<int>maxvalues;
            for(int i=0;i<grid.size();i++){
                int maxval=*max_element(grid[i].begin(),grid[i].end());
                maxvalues.push_back(maxval);
                auto it= find(grid[i].begin(),grid[i].end(),maxval);
                if(it!=grid[i].end()){
                    grid[i].erase(it);
                }
            }
            s+=*max_element(maxvalues.begin(),maxvalue.end());
        }
          return s;
    }
};
// declearation of the -1, or 0 in 1d matrix
 // it is in static memory allocation
   int arr[4];
   memset(arr,0,sizeof(arr)); //through this syntax it fill with the 0;
   string str[10];
   memset(str,'A',sizeof(str));//set all byte to 'A'
   // dynamic memory allocation
   int* arr = new int[5];//"arr" is the name of array it can be change but "new " is a part of syntax
   memset(arr,-1,sizeof(arr));
   // in 2d array
   int arr[20][20];
memset(arr, -1, sizeof(arr));
//******* complixity of this syntax is O(n);

***********MAP******
//decleration of map
map<int,int>mp;
map<int,int,greater<int>>mp;// it is used to sort the map according to the first entries
map<int,int>mp // it is already store in shorted manner (in accending order);
mp.count(ch);// it gives value 0,1 


// method to sort the map on the basis of second entries 
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        map<int,int> mp;

        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]]++;
        }

        vector<pair<int,int>>v;
        vector<int>result;
         
        for(auto &it : mp){
            v.push_back(it);
        }
        sort(v.begin(),v.end(),[](pair<int,int>a,pair<int,int>b){
            return a.second>b.second;
        });
       int count=0;
       for(auto &it: v){
        if(count<k){
            result.push_back(it.first);
            count++;
        }else{
            break;
        }
       }
        return result;
    }
};


*****VERY VERY IMPORTANT****
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // code
}
// above is used to inprove the speed of cin///cout .try to used always if input is large