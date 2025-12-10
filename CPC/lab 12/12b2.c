#include<stdio.h>
void main(){
	int i,j,n;
	float ans,sum=1;
	printf("enter value of n: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		ans=1.0;
		for(j=1;j<=i;j++){
			ans=ans*j;
		}
		sum+=1.0/ans;
	}
	printf("%f",sum);

	
}
