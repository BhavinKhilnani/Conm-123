#include<stdio.h>
#include<conio.h>
#include<math.h>
#define e 0.001
#define f(x) x*x - 3

void main()
{
float x0,x1,f0,f1,f2,x2;
int i=0;
clrscr();

printf("\nEnter The Value Of X0 And X1:");
scanf("%f%f",&x0,&x1);

f0=f(x0);
f1=f(x1);

if((f0<0 && f1<0)||(f0>0 && f1>0))
{
printf("Invalid Roots");
}

else
{
	do
	{
	x2=(x0+x1)/2;
	f2=f(x2);

if(f0*f2<0)
{
	x1=x2;
	f1=f2;

}

else
{
	x0=x2;
	f0=f2;

}

i++;
printf("No Of Iterations:%d",i);
printf("\tRoot = %f",x2);
printf("\tValue Of Function %f\n",f2);
}while(fabs(f2)>e);
}
getch();
}