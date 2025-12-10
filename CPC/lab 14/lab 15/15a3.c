#include<stdio.h>
void main(){
	int a[100],i,n,divisible=0;
	printf("enter value of n: ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("enter value of element: ");
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++){
		if(a[i]%3==0){
			divisible++;
		}
	}
	
		printf("divisible by 3= %d\n",divisible);
	
	
}
