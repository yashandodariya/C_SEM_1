#include<stdio.h>
void main(){
	int  i,j,n,count=0,k;
	printf("enter value of n: ");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++){
			printf("enter element: ");
			scanf("%d",&a[i]);
			
		}
		for(i=0;i<n;i++){
		   	for(j=i+1;j<n;j++){
			if(a[i]==a[j]){
				for(k=j;k<=n-i;k++){
					a[k]=a[k+1];
				}
				n--;
				j--;
			}
		}
	}
	for(i=0;i<n;i++){
		printf("%d",a[i]);
	}
}
	
	
	
	   
	   
	
	
