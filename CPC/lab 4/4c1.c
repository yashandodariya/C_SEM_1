 #include<stdio.h>
void main(){
 int h,m,s,rem;
 printf("enter s =");
 scanf("%d",&s);
 h=s/3600;
 rem=s%3600;
 m=rem/60;
 s=rem%60;
 printf("%d %d %d",h,m,s);
}
