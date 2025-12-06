#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include "calc.c"

int main () {
	int coefficient = 0, variables, i;
	int nCoefficient = 0;
	
	system("cls");
	
	printf("Input coefficient of monomial: ");
	scanf("%d", &coefficient);
	printf("Input number of variables: ");
	scanf("%d", &variables);
	
	int exponents[variables];
	int nExponents[variables];
	
	for (i = 0; i < variables; i++) {
		printf("Input exponent: ");
		scanf("%d", &exponents[i]);
	}
	
	nCoefficient = getDerivative(coefficient, variables, exponents, nExponents);
	printf("\nOriginal monomial: ");
	printMonomial(coefficient, variables, exponents);
	printf("\nFinal monomial: ");
	printMonomial(nCoefficient, variables, nExponents);
	
	return 0;
}