// #include<stdio.h>//this is program for determine the maximux number in a given array
// int main(){
//     int max;
//     int a[5]={2,3,4,6,5};
//     max =a[3];
//     for(int i=0;i<5;i++){
//        if(a[i]>max){
//          max=a[i];
//        }
//     }
//     printf("%d",max);
// }
#include<stdio.h>
int main(){
    int x;
    scanf("%d",&x);
    int a[x];
    for(int i=0;i<x;i++){
        printf("enter the %d element of array\n",i);
    scanf("%d",&a[i]);
    }
    int max;
    max =a[0];
    for(int i=0;i<x;i++){
        if(a[i]>max){
            max=a[i];
        }
        
    }
    printf("%d",max);
}