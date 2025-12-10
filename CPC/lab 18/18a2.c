#include<stdio.h>;
void maxandmin(int,int);
void main(){
	int a,b;
	printf("enyer value of a: ");
	scanf("%d",&a);
	printf("enyer value of b: ");
	scanf("%d",&b);
	maxandmin(a,b);	
}
void maxandmin(int x,int y){
	if(x>y){
		printf("max=%d",x);
		printf("\n");
		printf("y is min=%d",y);
	}
	else{
		printf("max=%d\n",y);
		printf("min=%d",x);
		
	}
}
