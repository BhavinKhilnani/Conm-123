#include<stdio.h>
#include<conio.h>
void main()
{
float x0,y0,z0,x1,y1,z1,d1,x2,y2,z2,d2,x3,y3,z3,d3,x,y,z;
int n,i;
clrscr();

printf("\nEnter Coefficient Of Equation 1 (X1 Y1 Z1 D1):\n");
scanf("%f %f %f %f",&x1,&y1,&z1,&d1);

printf("\nEnter Coefficient Of Equation 1 (X2 Y2 Z2 D2):\n");
scanf("%f %f %f %f",&x2,&y2,&z2,&d2);

printf("\nEnter Coefficient Of Equation 1 (X3 Y3 Z3 D3):\n");
scanf("%f %f %f %f",&x3,&y3,&z3,&d3);

printf("\nEnter Intial Guesses (X0 Y0 Z0):\n");
scanf("%f %f %f",&x0,&y0,&z0);

printf("\nEnter Number Of Iterations:");
scanf("%d",&n);


for(i=1; i<=n; i++)
{
	x=(d1 -y1*y0 -z1*z0)/x1;

	y=(d2 -x2*x0 -z2*z0)/y2;

	z=(d3 -x3*x0 -y3*y0)/z3;

	printf("Iteration %d:X=%.4f Y=%.4f Z=%.4f\n",i,x,y,z);
	x0=x;
	y0=y;
	z0=z;

}
getch();
}



