#include<stdio.h>
void main(){
	float num1,num2,ans;
	int n;
	printf("enter value of(1 for add,2 for sub,3 for multi,4 for divi) n: ");
	scanf("%d",&n);
	printf("enter value of num1 ");
	scanf("%f",&num1);
	printf("enter value of num2 ");
	scanf("%f",&num2);
	switch(n){
	
    case 1:
		ans=num1+num2;
		printf("%f",ans);
		break;
	case 2:
		ans=num1-num2;
		printf("%f",ans);
		break;
	case 3:
		ans=num1*num2;
		printf("%f",ans);
		break;
	case 4:
		if(num2==0){
			printf("error");
		}
		else{
			ans=num1/num2;
			printf("%f",ans);
		}
	default :
		printf("enter number n>4");
    }
}
