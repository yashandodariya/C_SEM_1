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
	for(i=n-1;i>=0;i--){
		printf("reversed array=%d",a[i]);
			printf("\n");
	}
	printf("\n");
		
	}


