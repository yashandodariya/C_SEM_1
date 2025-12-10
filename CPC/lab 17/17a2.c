#include<stdio.h>
void main(){
	int a=10,*p;
	float b=11.5,*p1;
	double c=5,*p2;
	char ch='A',*p3;
	p=&a;
	p1=&b;
	p2=&c;
	p3=&ch;
	printf("%d %d\n",p,*p);
	printf("%d %f\n",p1,*p1);
	printf("%d %lf\n",p2,*p2);
	printf("%d %c\n",p3,*p3);
}
