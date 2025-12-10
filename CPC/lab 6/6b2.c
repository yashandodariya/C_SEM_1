#include<stdio.h>
#include<math.h>
void main(){
	float a,b,c,D,r1,r2;
	printf("enter value of a: ");
	scanf("%f",&a);
	printf("enter value of b: ");
	scanf("%f",&b);
	printf("enter value of c: ");
	scanf("%f",&c);
	D=pow(b,2)-(4*a*c);
	if(D>0){
		r1=(-b+sqrt(D))/(2*a);
		r2=(-b-sqrt(D))/(2*a);
		printf("r1=%f\n",r1);
		printf("r2=%f",r2);
	}
	else if(D==0){
		r1=-b/(2*a);
		r2=r1;
		printf("r1=%f\n",r1);
		printf("r2=%f",r2);
	}
	else{
		printf("complex roots");
	}
}

