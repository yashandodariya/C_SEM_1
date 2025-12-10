#include<stdio.h>
void main (){
int num1,num2,i=0,ans=0;
printf("enter value of num1 ");
scanf("%d",&num1);
printf("enter value of num2 ");
scanf("%d",&num2);
while(i<num2){
ans+=num1;
i++;
}
printf("num1 %d multiply num2 %d ans %d",num1,num2,ans);
}
