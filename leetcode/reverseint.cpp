#include<bits/stdc++.h>  //this is code which is for the integer
using namespace std;
/*Why 7 and -8?
INT_MAX = 2,147,483,647 → Last digit = 7

INT_MIN = -2,147,483,648 → Last digit = -8

So if rev == 214748364 (i.e., INT_MAX/10), then adding a digit > 7 will cause overflow.

*/
class Solution {
public:
    int reverse(int x) {
        int rev=0;
        while(x!=0){
            int y=x%10;
            x=x/10;
            if(rev>INT_MAX/10 ||(rev==INT_MAX/10 && y>7))return 0;
            if(rev<INT_MIN/10 || (rev==INT_MIN/10 && y<-8))return 0;
            rev=rev*10+y;
        }
        
        return rev;
    }
};
int main(){

}