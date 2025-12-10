#include<stdio.h>
void main(){
	int n,a[100],b[100],i;
	printf("enter value of n: ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("enter value of element: ");
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++){
		b[i]=a[i];
	}
	for(i=0;i<n;i++){
		printf("a[i]= %d ",a[i]);
	}
	printf("\n");
	for(i=0;i<n;i++){
		printf("b[i]= %d ",b[i]);
	}
}
