#include<stdio.h>
void main(){
	int n,i,rem,rs=0;
	printf("enter value of n: ");
	scanf("%d",&n);
	while(n!=0){
		rem=n%10;
		rs=rs*10+rem;
		n=n/10;
	}
	while(rs!=0){
		rem=rs%10;
		rs=rs/10;
		switch(rem){
			case 0:
				printf(" zero ");
				break;
			case 1:
				printf(" one ");
				break;
			case 2:
				printf(" two ");
				break;
			case 3:
				printf(" three ");
				break;
			case 4:
				printf(" four ");
				break;
			case 5:
				printf(" five ");
				break;
			case 6:
				printf(" six ");
				break;
			case 7:
				printf(" seven ");
				break;
			case 8:
				printf(" eight ");
				break;
			case 9:
				printf(" nine ");
				break;
			defalut:
				break;
		}
		
	}
}
									
