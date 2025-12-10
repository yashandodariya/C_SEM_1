#include<stdio.h>
void fact(int n,int r);
void main(){
	int n,r;
	printf("enter value of n: ");
	scanf("%d",&n);
	printf("enter value of r: ");
	scanf("%d",&r);
	fact(n,r);	
}
void fact(int n,int r){
	int i,n1=1,r1=1,nr1=1;
	float nCr,nPr;
	for(i=1;i<=n;i++){
		n1*=i;
	}
	for(i=1;i<=r;i++){
		r1*=i;
	}
	for(i=1;i<=n-r;i++){
		nr1*=i;
	}
	nCr = n1/(r1*(nr1));
	nPr = (n1/(nr1));
	printf("nCr=%.2f\n",nCr);
	printf("nPr=%.2f",nPr);
}
	
