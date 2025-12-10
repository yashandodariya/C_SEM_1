#include<stdio.h>
void main(){
	int n,i,f=0,s=1,next;
	printf("enter value of n: ");
	scanf("%d",&n);
	printf("fibonacci series: %d %d ",f,s);
	for(i=3;i<=n;i++){
		
		next=f+s;
		printf(" %d ",next);
		f=s;
		s=next;	
	   
	}
}
