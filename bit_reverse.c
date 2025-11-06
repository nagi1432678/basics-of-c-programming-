#include<stdio.h>
void main()
{
int num,i,j,pos=0,n,m;
printf("enter the num..\n");
scanf("%d",&num);
for(pos=31;pos>=0;pos--)
{
printf("%d",num>>pos&1);
}
printf("\n");
///////////////////
for(i=0,j=31;i<j;i++,j--)
{
m=num>>i&1;//number is right shif by 1 andwith i; 
n=num>>j&1;
if(m!=n)
{
num ^= (1 << i);
num ^= (1 << j);

}
}
printf("after..\n");
for(pos=31;pos>=0;pos--)
{
printf("%d",num>>pos&1);
if(pos%8==0)
printf(" ");

}

}

