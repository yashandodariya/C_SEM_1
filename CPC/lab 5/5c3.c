
#include<stdio.h>
void main(){
	int n,a,b,ans;
	printf("enter value of(1 for multi. 2 for division) n: ");
	scanf("%d",&n);
	printf("enter value of a: ");
	scanf("%d",&a);
	printf("enter value of b: ");
	scanf("%d",&b);
	if(n==1){
		ans=a<<1;
	}
	else if(n==2){
		ans=a>>1;
	}
	printf("%d",ans);
	
}
