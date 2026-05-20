#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[100];
    int r,counter=0;
    while(n){
        r=n%2;
        a[counter]=r;
        n=n/2;
        counter++;
    }
    for(int i=counter-1;i>=0;i--){
        printf("%d",a[i]);
    }
}