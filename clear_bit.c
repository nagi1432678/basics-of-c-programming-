#include<stdio.h>
void main()
{
int num,pos;
printf("enter the num and pos...\n");
scanf("%d %d",&num,&pos);
num=num&~(1<<pos);
printf("After clear a num %d\n",num);
}
