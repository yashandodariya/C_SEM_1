#include<stdio.h>
void main(){
	int n,i,ans;
	printf("enter value of n: ");
	scanf("%d",&n);
	for(i=1;i<11;i++){
		ans=n*i;
	    printf("%d * %d = %d\n",n,i,ans);
    }
}
