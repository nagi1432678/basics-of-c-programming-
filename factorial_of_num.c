#include<stdio.h>
void main()
{
int num,i,mul=1;
printf("enter the num..\n");
scanf("%d",&num);
for(i=1;i<=num;i++)
{
mul=mul*i;
}
printf("%d\n",mul);
}
