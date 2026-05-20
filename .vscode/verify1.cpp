#include <stdio.h>

int main() {
	int A,B,C,X,V,V1;
	scanf("%d %d %d %d",&A,&B,&C,&X);
	V=A*B*C;
	
	V1=X*X*X;
	
	if(V>V1){
	    printf("cuboid");
	}else if(V1>V){
	    printf("cube");
	}else{
	    printf("equal");
	}
	return 0;

}
