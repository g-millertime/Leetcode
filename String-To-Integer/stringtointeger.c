#include <stdio.h>
#include <string.h>
#include <limits.h>
#include <ctype.h>
#include <stdint.h>

int32_t myAtoi(char* s) {
    size_t len = strlen(s);
    int32_t i = 0, isNeg = 0, res = 0;

    // Ignore whitespace
    while (isspace(s[i])) {
        i++;
    }
       
    // Check if char is negative
    if (s[i] == '-' || s[i] == '+') {
        if (s[i] == '-') isNeg++; 
        i++;
    }

    while (isdigit(s[i])) {
        int32_t x = s[i] - '0';
 
        if (isNeg) {
			x *= -1;  
        }       

		if (res > INT_MAX / 10 || res == INT_MAX / 10 && x > 7) return INT_MAX;
        if (res < INT_MIN / 10 || res == INT_MIN / 10 && x < -8) return INT_MIN;
        res = res * 10 + x;
   
		i++;
    }
        
    return res;
}

#define NUM_STR 14
#define MAX_LEN 16

int main() {
	char s[NUM_STR][MAX_LEN] = {" \t\n42", "42","042", "-42", "-042",
						"+42", "1332c0d3", "21474836437", "21474836438", "c042", 
						"-21474836438", "-21474836439", "-1332c0d3", "2147483646"};
	for (int i = 0; i < NUM_STR; i++) {
		printf("String: %s, Number: %d\n", s[i], myAtoi(s[i]));
	}

	return 0;
}
