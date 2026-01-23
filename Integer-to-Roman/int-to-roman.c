#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define NUM_NUMERALS 7
#define MAX_LENGTH 15

char* intToRoman(int num) {
	const char numerals[NUM_NUMERALS + 1] = "IVXLCDM";
	char* res = (char*) calloc(MAX_LENGTH + 1, sizeof(char));;

	for (int i = 0; num > 0; i += 2) {
		int	n = num % 10;
		
		switch (n) {
		case 4:
				strncat(res, numerals + i + 1, 1);
				strncat(res, numerals + i, 1);
				break;
		case 9:
				strncat(res, numerals + i + 2, 1);
				strncat(res, numerals + i, 1);
				break;
		default:
			for (int j = n % 5; j > 0; j--) {
				strncat(res, numerals + i, 1);
			} 
			
			if (n >= 5) strncat(res, numerals + i + 1, 1);
		}	
		
		num /= 10;
	}

	// Reverse result in place
	int i = 0, j = strlen(res) - 1;
	char temp = 0;
	while (i != j) {
		temp = res[i];
		res[i] = res[j];
		res[j] = temp;
		i++; j--;
	}


	return res;
}

int main() {
	int num = 3888;
	char* res = intToRoman(num);
	
	printf("Number: %d, Roman Numeral: %s\n", num, res);

	free(res);
	
	return 0;
}
