#include<stdio.h>
void main(){
	int a,b,c,ans;
	printf("enter value of a: ");
	scanf("%d",&a);
	printf("enter value of b: ");
	scanf("%d",&b);
	printf("enter value of c: ");
	scanf("%d",&c);
    (a>b)?(ans=a*c):(ans=b*c);
    printf("%d",ans);
	}

