#include<stdio.h>//this is program for reverse the given array

int main(){
    int x;

    int array[5]={2,3,4,5,6};
    for(int i=0;i<5;i++){
        x=array[4-i];
        printf("%d",x);
    }
}