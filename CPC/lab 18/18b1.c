 #include<stdio.h>
void fibbo(int);
void main(){
	int n;
	printf("enter value of n: ");
	scanf("%d",&n);
	fibbo(n);
	
}
void fibbo(int a){
	int next,f=0,s=1,i;
	printf("fibonacci series: %d %d ",f,s);
	for(i=3;i<=a;i++){
		
		next=f+s;
		printf(" %d ",next);
		f=s;
		s=next;	
}
}
