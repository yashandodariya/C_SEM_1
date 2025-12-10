#include<stdio.h>
#include<math.h>
void main(){
	int ornum,num,i=0,ans=0,rem;
	printf("enter value of num: ");
	scanf("%d",&num);
	ornum=num;
	while(ornum!=0){
		ornum/=10;
		++i;	
	}
	ornum=num;
	while(ornum!=0){
		rem=ornum%10;
	    ans+=pow(rem,i);
		ornum/=10;
	}
	if(ans==num){
		printf("%d is armstrong number",num);
	}
	else{
		printf("%d is not armstrong number",num);
		
	}

}
