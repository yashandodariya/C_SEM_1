#include<stdio.h>
void main(){
	int n,ld,fd,sum;
	printf("enter value of n; ");
	scanf("%d",&n);
	ld=n%10;
	fd=n;
	while(fd>=10){
		fd=fd/10;
	}
	sum=ld+fd;
	printf("sum of fast and last digit is %d",sum);
}
