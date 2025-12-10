#include<stdio.h>
void main(){
	int n,rem,b=017
	
	1;
	printf("enter value of n: ");
	scanf("%d",&n);
	if(n%2==0){
		printf("0");
		n=n/2;
		}
	while(n!=0){
	    rem=n%2;
		b=b*10+rem;
		n=n/2;	
	}
	printf("%d",b);

	
}
