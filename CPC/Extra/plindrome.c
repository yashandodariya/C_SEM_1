#include<stdio.h>
void main(){
	int n,ans,originalnum;
	printf("enter value of n; ");
	scanf("%d",&n);
	originalnum=n;
	while(n!=0){
		ans=n%10;
		n=n/10;
	}
		printf("%d",ans);
	printf("\n");
	if(originalnum == ans){
		printf("plindrome number ");
	}
	else{
		printf("not plindrome numbre ");
	}
}
