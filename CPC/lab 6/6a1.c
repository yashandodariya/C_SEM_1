#include<stdio.h>
void main(){
	float a,b,op,ans;
	printf("enter a ");
	scanf("%f",&a);
	printf("enter b ");
	scanf("%f",&b);
	printf("1 for +,2 for -,3 for *,4 for / \n");
	printf("enter op ");
	scanf("%f",&op);
	if(op==1){
		ans=a+b;
	}
	else if(op==2){
		ans=a-b;
	}
	else if(op==3){
		ans=a*b;
	}
	else if(op==4){
		ans=a/b;
	}
	printf("%f",ans);
}
	
