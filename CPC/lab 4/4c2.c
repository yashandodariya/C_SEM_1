#include<stdio.h>
void main(){
 int Y,W,D,rem;
 printf("enter D =");
 scanf("%d",&D);
 Y=D/365;
 rem=D%365;
 W=rem/52;
 D=rem%52;
 printf("%d %d %d",Y,W,D);
}
