#include<stdio.h>
#include<math.h>
int main(){
	double num,squreroot,cuberoot;
	printf("Enter the value of num1:");
	scanf("%lf",&num);
	squreroot=sqrt(num);
	cuberoot=cbrt(num);
	printf("%lf\n",squreroot);
	printf("%lf",cuberoot);
	return 0;
}