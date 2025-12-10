#include<stdio.h>
void main(){
	int n,sum=0,i=1;
	printf("enter value of n: ");
	scanf("%d",&n);
	while(n>i){
		if(n%i==0){
			
			sum=sum+i;
		}
		i+=1;
	}
	if(sum==n){
	printf("perfect number ");	
	}
	else{
		printf(" not perfect number ");
	}
}
