#include<stdio.h>
void main(){
	int i,n,temp;
	printf("enter value of n: ");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++){
		printf("enter element: ");
		scanf("%d",&a[i]);
	}
	for(i=0;i<n/2;i++){
		temp=a[i];
		a[i]=a[n-i-1];
		a[n-i-1]=temp;
		
	}
	for(i=0;i<n;i++){	
	     printf("after swapping=%d",a[i]);
	     printf("\n");
	 }
}
	


