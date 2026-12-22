#include<stdio.h>
#include<conio.h>
#include<math.h>
#define e 0.001
#define f(x) (x*x*x-5*x+3)
void main()
{
float x1,x2,x3,f1,f2,f3;
int i=0;
clrscr();

printf("\nEnter Starting Values X1 And X2:");
scanf("%f%f",&x1,&x2);

do
{
f1=f(x1);
f2=f(x2);

x3=(x1*f2-x2*f1)/(f2-f1);

f3=f(x3);

printf("\nIteration:%d",++i);
printf("\nx1=%.4f\nx2=%.4f\n",x1,x2);
printf("\nf(x1)=%.4f\nf(x2)=%.4f",f1,f2);
printf("\nx3=%.4f",x3);
printf("\nf(x3)=%.4f\n",f3);
x1=x2;
x2=x3;
}while(fabs(f3)>e);
printf("\nFinal Root=%.4f\n",x3);
getch();
}
