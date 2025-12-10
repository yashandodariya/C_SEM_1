#include<stdio.h>
void main(){
	int n,fd,ld,temp,divisor=1;
	printf("enter value of n: ");
	scanf("%d",&n);
	ld=n%10;
	temp=n;
	for(;temp>=10;temp/=10){
		divisor=divisor*10;
		
	}
	fd=temp;
	n=n%divisor;
	n=n/10;
	n=(ld*divisor)+(n*10)+fd;
	printf("changes number %d",n);
}
