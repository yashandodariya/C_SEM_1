#include<stdio.h>
void main(){
	int n,ans,i=0;
	printf("enter value of n: ");
	scanf("%d",&n);
	while(n!=0){
		ans=n%10;
	    n=n/10;
	    printf("%d",ans);
}
}
