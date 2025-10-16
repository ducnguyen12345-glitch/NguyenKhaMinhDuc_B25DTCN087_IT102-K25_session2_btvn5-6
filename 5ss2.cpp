#include <stdio.h>
int main(){
	
	int numberA = 5;
	int numberB = 7;
	float numberC = 2.25;
	
	float sumABC = numberA + numberB + numberC;
	
	int sumIntABC = (int) (numberA + numberB + numberC);
	
	printf("A= %d\n" ,numberA);
	 printf("B= %d\n" ,numberB);
	  printf("C= %f\n" ,numberC);
	
	printf("Tong cua 3 so theo kieu float: %f\n", sumABC);
	printf("Tong cua 3 so theo kieu int: %d\n", sumIntABC);
	
	return 0;
}
