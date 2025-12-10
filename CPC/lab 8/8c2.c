#include<stdio.h>
void main (){
int n,i=1,sum=0;
printf("enter value of n ");
scanf("%d",&n);
while(n>=i){
sum+=i*i;
i++;
}
printf("sum of square %d",sum);

}
