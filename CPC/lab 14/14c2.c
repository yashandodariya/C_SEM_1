#include<stdio.h>
void main(){
	int i,n,j,current,next;
	printf("enter value of n: ");
	scanf("%d",&n);
	int a[n];
	for(i=1,j=1;i<=n;i++,j++){
		printf("enter element of arr: ");
		scanf("%d",&a[i]);
	}
	for(i=0;i<n-1;i++){
		current=a[i];
		next=a[i+1];
		if(next!=current+1){
			for(j=current+1;j<next;j++){
				printf("%d\n",j);
			}
		}
	}
	printf("\n");
		
		
}
