
#include<stdio.h>
void main(){
	int a[100],i,n,odd=0,even=0;
	printf("enter value of n: ");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		printf("enter value of element: ");
		scanf("%d",&a[i]);
	
	}
	for(i=0;i<n;i++){
		if(a[i]%2==0){
			even++;
		}
		else{
			odd++;
		}
	}
		printf("even= %d\n",even);
		printf("odd= %d",odd);
	

}
 
