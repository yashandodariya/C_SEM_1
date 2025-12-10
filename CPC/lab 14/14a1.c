#include<stdio.h>
void main(){
	int a[100],i,j,n;
	printf("enter value of n: ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("enter value of element: ");
		scanf("%d",&a[i]);
	
	}
    for(i=0;i<n;i++){
    	printf("%d ",a[i]);
	}

	
	printf("revers order array ");
	for(i=n-1;i!=-1;i--){
		printf("%d ",a[i]);
	}
	

}
