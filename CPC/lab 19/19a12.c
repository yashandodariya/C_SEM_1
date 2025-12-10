#include<stdio.h>
int fact(int a);
void main(){
	int n;
	printf("enter value of n: ");
	scanf("%d",&n);
    int	res=fact(n);
	printf("%d",res);
}
int fact(int a){
	if(a==0){
		return 1;
	}
	else{
		return a*fact(a-1);
	}
}
