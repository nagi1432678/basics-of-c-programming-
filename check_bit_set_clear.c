#include<stdio.h>
void main()
{
int num,pos,r;
printf("enter the num and pos..\n");
scanf("%d%d",&num,&pos);
r=num>>pos&1;
if(r==1)
{
printf("the position is set..\n");
}
else
{
printf("the position is clear...\n");
}
}
