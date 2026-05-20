#include<stdio.h>//Question number 3 by rishabh
int main(){
    int t;
    scanf("%d",&t);
    for(int i=1;i<=t;i++){
        
    
    int n,s,r=0;
    scanf("%d",&n); //1256
     s=0;
     while(n!=0){
        r=n%10;
        s=s*10+r;//65
        n/=10;
     }
     printf("%d",s);
     printf("\n");
}
}
