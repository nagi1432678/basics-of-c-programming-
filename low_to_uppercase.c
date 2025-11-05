#include<stdio.h>



//for words//
void main()
{
    char s[100];
    int i;
    printf("enter the string...\n");
    scanf(" %99[^\n]", s);
    for(i=0;s[i];i++)
    {
        s[i]=s[i]^32;
    }
    printf("%s\n",s);
}



// for char//

/*void main()
{
char ch;
printf("enter the char..\n");
scanf("%c",&ch);
ch=ch^32;
printf("%c\n",ch);
}
*/
