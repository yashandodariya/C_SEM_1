#include<stdio.h>
void main (){
int a,c,rem,q=0;
printf("enter value of a ");
scanf("%d",&a);
printf("enter value of c ");
scanf("%d",&c);
if(c==0){
printf("c==0 not allowed");
}
rem=a;
while(rem>=c){
rem=rem-c;
q++;
}
printf("quotient: %d",q );
printf(" rem: %d",rem);
}

