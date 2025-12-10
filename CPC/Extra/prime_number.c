#include<stdio.h>
void main(){
	int n,i=2,ans=0;
	printf("enter value of n: ");
	scanf("%d",&n);
	while(n/2>=i){
		if(n%i==0){
			ans=1;
			break;
		}
			i++;
	}
		if(ans==0){
			printf("prime number");
		}
		else{
			printf("not prime number");
		}
		
		
	}
