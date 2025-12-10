#include<stdio.h>
void main(){
	int x,y,i,ans=1;
	printf("enter value of x: ");
	scanf("%d",&x);
	printf("enter value of y: ");
	scanf("%d",&y);
	for(i=1;i<=y;i++){
		ans=ans*x;
	}
	printf("%d",ans);
}
