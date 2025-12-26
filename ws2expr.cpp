#include<stdio.h>
#include<math.h>
int main(){
	float a,b,c,d,e;
	float sumA,sumB,sumC,sumD,sumE;
	
//4.1
	a=1,b=1,c=5,d=1;
	
	sumA = (3*a/5)+(1/b);
	sumB = (3*a+5*b)/(2+c);
	sumC = (2.0/7)*(pow(4,3+c)-5*d);
	sumD = sqrt((2+8*b)/a);
	sumE = cbrt(b*b-4*d);
	printf("4.1\n");
	printf("A = %.2f\n",sumA);
	printf("B = %.2f\n",sumB);
	printf("C = %.2f\n",sumC);
	printf("D = %.2f\n",sumD);
	printf("E = %.2f\n",sumE);

//4.2
	a=9,b=2,c=0,d=1;
	
	sumA = (3*a/5)+(1/b);
	sumB = (3*a+5*b)/(2+c);
	sumC = (2.0/7)*(pow(4,3+c)-5*d);
	sumD = sqrt((2+8*b)/a);
	sumE = cbrt(b*b-4*d);
	printf("\n4.2\n");
	printf("A = %.2f\n",sumA);
	printf("B = %.2f\n",sumB);
	printf("C = %.2f\n",sumC);
	printf("D = %.2f\n",sumD);
	printf("E = %.2f\n",sumE);
	
//4.3
	a=0,b=3,c=3,d=3;
	
	sumA = (3*a/5)+(1/b);
	sumB = (3*a+5*b)/(2+c);
	sumC = (2.0/7)*(pow(4,3+c)-5*d);
	sumD = sqrt((2+8*b)/a);
	sumE = cbrt(b*b-4*d);
	printf("\n4.3\n");
	printf("A = %.2f\n",sumA);
	printf("B = %.2f\n",sumB);
	printf("C = %.2f\n",sumC);
	printf("D = %.2f\n",sumD);
	printf("E = %.2f",sumE);
	
}
