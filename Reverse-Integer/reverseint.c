#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#define MAX_DIGITS 10
#define BASE 10
#define MAX_MOD 1000000000


/* Reverses the digits of a 32 bit integer in defined base (as defined in macro) */
int32_t reverse(int32_t x) {
	int32_t rev = 0;
	
	while (x != 0) {
		int32_t pop = x % BASE;
		x /= BASE;
		if (rev > INT_MAX / 10 || rev < INT_MIN / 10) return 0;
		rev = rev * BASE + pop;
	}
		
	return rev;
}

#define NUM_DIGITS 10

int main() {
	int32_t nums[NUM_DIGITS] = {123, -1, 2147483647, -2147483648, 1534236469, 2147446412}; 
	
	int32_t res;

	for (int i = 0; i < NUM_DIGITS; i++) {
		res = reverse(nums[i]);
		
		printf("Number: %d, Result: %d\n", nums[i], res);
	}
	
	// printf("The minimum value for int is: %d\n", INT_MIN);
	// printf("The maximum value for int is: %d\n", INT_MAX);
	return 0;
}
