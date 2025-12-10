#include <stdio.h>
void printprime(int, int); 
void main() {
    int start, end;
    printf("Enter the starting number of the interval: ");
    scanf("%d", &start);
    printf("Enter the ending number of the interval: ");
    scanf("%d", &end);
    printprime(start,end);
    
  }
  void printprime(int s,int e){
  int i=1,j,prime,num,count=0;
  for(num=s;num<=e;num++){
  	count=0;
  	for(i=1;i<=num;i++){
  	if(num%i==0){
  		count++;
	  }
}
	  if(count==2){
	  	printf("%d\n",num);
	  }
}
}


