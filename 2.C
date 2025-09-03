#include<stdio.h>
#include<conio.h>
void main()
{
int a,b;
clrscr();
printf("enter the value of a:");
scanf("%d",&a);
printf("enter the value of b;");
scanf("%d",&b);
a=b;
b=a;
printf("before swapping:a=%d,b=%d\n",a,b);
printf("after swapping:a=%d,b=%d\n",a,b);

}
getch();