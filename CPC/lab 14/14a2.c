#include<stdio.h>
void main(){
	int a[100],i,j,n,positive=0,negative=0,zero=0;
	printf("enter value of n: ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("enter value of element: ");
		scanf("%d",&a[i]);
	
	}
	for(i=0;i<n;i++){
		if(a[i]>0){
			positive++;
		}
		else if(a[i]<0){
			negative++;
		}
		else{
			zero++;
		}
	}
	printf("positive= %d\n",positive);
	printf("negative= %d\n",negative);
	printf("zero= %d\n",zero);
}
