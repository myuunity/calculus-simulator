#include <stdio.h>
#include <math.h>

int getDerivative (int coefficient, int varNum, int expo[], int newExpo[]) {
	int i;
	// multiply each exponent to coefficient
	for (i = 0; i < varNum; i++) {
		coefficient *= expo[i];
	}
	// -1 from each exponent
	for (i = 0; i < varNum; i++) {
		newExpo[i] = expo[i]-1;
	}
	return coefficient;
}

void printMonomial (int coefficient, int varNum, int expo[]) {
	int i, hasVariable = 0;
	char var;
	
	// check if at least one exponent is not 0
	for (i = 0; i < varNum; i++) {
		if (expo[i] != 0) {
			hasVariable = 1;
		}
	}
	// only prints variables if at least one variable != 1 and the coefficient is not 0
	if (hasVariable == 1 && coefficient != 0) {
		// a coefficient of 1 is no longer printed
		if (coefficient != 1) {
			// if coefficient is -1, only the - sign is printed
			if (coefficient != -1) {
				printf("%d", coefficient);
			} else {
				printf("-");
			}
		}
		if (varNum <= 3) {
			// x, y, z
			var = 'x';
		} else {
			// a, b, c, ...
			var = 'a';
		}
		// for every variable in expression
		for (i = 0; i < varNum; i++) {
			if (expo[i] > 1) {
				// print var to the power of expo[i]
				printf("%c", var);
				printf("^%d", expo[i]);
			} else if (expo[i] == 1) {
				// print only var
				printf("%c", var);
			}
			// if var's exponent is = 0, skip that var
			var++;
		}
	} else {
		printf("%d", coefficient);
	}
}