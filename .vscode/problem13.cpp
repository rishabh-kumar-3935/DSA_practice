#include<stdio.h>
int main(){
    int T;
    scanf("%d",&T);
    int N[T-1],X[T-1],Y[T-1],Z[T-1];
    for(int i=0; i<T; i++){
        scanf("%d %d",&N[i],&X[i]);
        Y[i]=N[i]-X[i];
    }

    for(int i=0; i<T; i++){
        if(X[i]>Y[i]){
            printf("\n%d",Y[i]);
        }
        else if(X[i]==Y[i]){
            printf("0");
        }
        else{
            printf("\n%d",X[i]);
        }
    }
}