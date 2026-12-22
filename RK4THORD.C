#include<stdio.h>
#include<conio.h>
float f(float x,float y)
{
return (x+y);
}
void main()
{
float x0,y0,x,y,xn,h;
int n,i;
clrscr();

printf("\nEnter Intital X0:");
scanf("%f",&x0);

printf("\nEnter Intial Y0:");
scanf("%f",&y0);


printf("\nEnter Step Size H:");
scanf("%f",&h);

printf("\nEnter Final Value Xn:");
scanf("%f",&xn);

n=(xn-x0)/h;

x=x0;
y=y0;

printf("\n-------RANGE KUTTA  4TH ORDER METHOD------------\n");
printf("  X   \t   Y\n");

printf("%.4f\t%.4f\n",x,y);

for(i=1; i<=n; i++)
{

	float k1=h*f(x,y);
	float k2=h*f(x+h/2,y+k1/2);
	float k3=h*f(x+h/2,y+k2/2);
	float k4=h*f(x+h,y+k3);

	y=y+(k1+2*k2+2*k3+k4)/6;
	x=x+h;

	printf("%.4f\t%.4f\n",x,y);

}
printf("\nApprox Solution At X=%.4f is Y=%.4f\n",xn,y);
getch();
}