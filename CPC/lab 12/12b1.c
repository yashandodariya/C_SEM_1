#include<stdio.h>
void main(){
	int i,j,n,sum=0,orsum=0;
	printf("enter value of n: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		orsum=0;
		for(j=1;j<=i;j++){
			orsum=orsum+j;
			
		}
		sum=sum+orsum;
	}
	printf("%d",sum);
}
