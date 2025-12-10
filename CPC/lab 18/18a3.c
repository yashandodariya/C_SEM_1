#include<stdio.h>
void simpleinterest(float,float,float);
void main(){
	float p,r,t;
	printf("enyer value of p: ");
	scanf("%f",&p);
	printf("enyer value of r: ");
	scanf("%f",&r);
	printf("enyer value of t: ");
	scanf("%f",&t);
	simpleinterest(p,r,t);
}
void simpleinterest(float x,float y,float z){
float ans;
ans=(x*y*z)/100.0;
printf("%f",ans);
}
