#include<stdio.h>
void main(){
	int n,i=2,prime=1;
	printf("enter value of n: ");
	scanf("%d",&n);
	if(n<=1){
		prime=0;
	}
	else{
	while(n>=i*i){
		if(n%i==0){
			prime=0;
			break;
		}
	i++;
}
}
    if(prime){
    	printf("%d is prime number ",n);
	}
	else{
		printf("%d is not prime number ",n);
	}
}
