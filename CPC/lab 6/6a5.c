#include<stdio.h>
void main(){
	int phy,chem,math,eng,snk;
	float percentange;
	printf("enter value of phy ");
	scanf("%d",&phy);
    printf("enter value of chem ");
	scanf("%d",&chem);
	printf("enter value of math ");
	scanf("%d",&math);
    printf("enter value of eng ");
	scanf("%d",&eng);
	printf("enter value of snk ");
	scanf("%d",&snk);
	percentange=(phy+chem+math+eng+snk)/5.0;
	printf("percentange=%f\n",percentange);
	if(percentange>70){
		printf("distinction");
	}
	else if(percentange>=60 && percentange<=70){
		printf("first class");
	}
	else if(percentange>=46 && percentange<=60){
		printf("second class");
	}
	else if(percentange>=36 && percentange<=45){
		printf("pass");
	}
	else{
		printf("fail");
	}


	}


