#include<stdio.h>
int main(){
	int num1,num2,num3,num4;
	int max1,max2;
	scanf("%d %d %d %d",&num1,&num2,&num3,&num4);
	num1 > num2 ? max1 = num1 : max1 = num2;
	max1 > num3 ? max1 = max1 : max1 = num3;
	max1 > num4 ? max1 = max1 : max1 = num4;
	
	num1 >= max1 ? max1 = num1 : max2 = num1;
	num2 >= max1 ? max1 = num2 : num2 > max2 ? max2 = num2 : max2 = max2;
	num3 >= max1 ? max1 = num3 : num3 > max2 ? max2 = num3 : max2 = max2;
	num4 >= max1 ? max1 = num4 : num4 > max2 ? max2 = num4 : max2 = max2;
	
	printf ("%d",max2);
}
