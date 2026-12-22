#include<stdio.h>
#include<conio.h>
#include<math.h>
#define e 0.001
#define f(x) (x*x*x-x-4)
#define fd(x)(3*x*x-1)
void main()
{
float a,b,x0,fx,fdx,next;
int i=0;
clrscr();

printf("\nEnter First Value(a):");
scanf("%f",&a);

printf("\nEnter Second Value(b):");
scanf("%f",&b);

if(f(a)*f(b)>0)
{
printf("\nRoot Not Found Between %.2f and %.2f",a,b);
getch();
return;
}

x0=(a+b)/2;

printf("\nRoot Lies Between %.2f and %.2f",a,b);

printf("\nStarting Values X0=%.4f\n",x0);

do
{
fx=f(x0);
fdx=fd(x0);
next=x0-(fx/fdx);

printf("\nIteration:%d",i++);
printf("\nX=%.4f",x0);
printf("\nF(X)=%.4f",fx);
printf("\nF'(X)=%.4f",fdx);
printf("\nNext=%.4f\n",next);
x0=next;
}while(fabs(fx)>e);
printf("\nFinal Root=%.4f\n",x0);
getch();
}



