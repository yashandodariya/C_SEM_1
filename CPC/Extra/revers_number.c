#include<stdio.h>
void main(){
	int n,ans;
	printf("enteer value of n: ");
	scanf("%d",&n);
	while(n!=0){
		ans=n%10;
	    n=n/10;
	    printf("%d",ans);
}
}
