#include<stdio.h>
#include<math.h>
void prime(int);
void armstrong(int);
void perfect(int);
void main(){
	int n;
	printf("enter value of n: ");
	scanf("%d",&n);
	prime(n);
	armstrong(n);
	perfect(n);
}
void prime(int a){
	int i=2,prime=1;
	if(a<=1){
		prime=0;
	}
	else{
	while(a>=i*i){
		if(a%i==0){
			prime=0;
			break;
		}
	i++;
}
}
    if(prime){
    	printf("%d is prime number ",a);
	}
	else{
		printf("%d is not prime number ",a);
	}
	printf("\n");
}
void armstrong(int num){
	int ornum,i,ans=0,rem;
		ornum=num;
	while(ornum!=0){
		ornum/=10;
		++i;	
	}
	ornum=num;
	while(ornum!=0){
		rem=ornum%10;
	    ans+=pow(rem,i);
		ornum/=10;
	}
	if(ans==num){
		printf("%d is armstrong number",num);
	}
	else{
		printf("%d is not armstrong number",num);
		
	}
printf("\n");
}
void perfect(int n){
	int i=1,sum=0;
		while(n>i){
		if(n%i==0){
			
			sum=sum+i;
		}
		i+=1;
	}
	if(sum==n){
	printf("%d is perfect number ",n);	
	}
	else{
		printf("%d not perfect number ",n);
	}
}

