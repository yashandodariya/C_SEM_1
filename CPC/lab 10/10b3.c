#include<stdio.h>
void main(){
	int n,ans,rs=0,num1;
	printf("enteer value of n: ");
	scanf("%d",&n);
	num1=n;
	while(num1!=0){
		ans=num1%10;
	    num1=num1/10;
	    rs=rs*10+ans;
	}
      printf("%d",rs);
      printf("\n");
      if(n==rs){
		printf("palindrome number");
	  }
	  else{
		printf("not palindrome number");
      }
}
      

	  

