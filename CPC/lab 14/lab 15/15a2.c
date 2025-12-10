#include<stdio.h>
void main(){
	int a[100],i,n,negative=0;
	printf("enter value of n: ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("enter value of element: ");
		scanf("%d",&a[i]);
	
	}
	for(i=0;i<n;i++){
	    if(a[i]<0){
			negative++;
		}
	
	}
	printf("negative= %d\n",negative);
}
