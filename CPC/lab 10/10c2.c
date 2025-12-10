#include<stdio.h>
void main(){
	int n1,n2,temp1,temp2,rem,lcm,hcf;
	printf("enter value of n1: ");
	scanf("%d",&n1);
	printf("enter value of n2: ");
	scanf("%d",&n2);
	temp1=n1;
	temp2=n2;
	while(temp2!=0){
		rem=temp1%temp2;
		temp1=temp2;
		temp2=rem;
	}
	hcf=temp1;
	lcm=(n1*n2)/hcf;
	printf("hcf of %d and %d is %d\n ",n1,n2,hcf);
	printf("lcm of %d and %d is %d ",n1,n2,lcm);
	
}
