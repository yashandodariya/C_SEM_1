#include<stdio.h>
void main(){
	int a[100],n,i,*ptr=a;
	
	printf("enter value of n: ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("enter value of element %d: ",i+1);
		scanf("%d",&ptr[i]);		
	}
	for(i=0;i<n;i++){
		
		printf("%d\n",ptr[i]);
	}
}
