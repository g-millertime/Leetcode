/*

Edge Cases:
1. Length of string 0 or 1
2. Longest substring is length of string (no repeating characters)
3. Only one repeating character

*/

#include <stdio.h>
#include <string.h>

int lengthOfLongestSubstring(char* s) {
    int len = strlen(s);
    int cur = 0, max = 0;
	static int used[128];	// Mark ASCII value of characters used in current substring

	// String length 0 or 1 must be longest substring of itself
	if (len == 0 || len == 1) return len;

    for (int i = 0; i < len; i++) {
        if (cur > max) max = cur;

		// Max substring longer than remaining length of string 
        if (max > (len - i)) return max;


		memset(used, 0, sizeof(used));   // Clear array for each starting position
        cur = 0;
		
        for (int j = i; j < len; j++ ) {
            // Break loop if character in current substring has been used
            if (used[s[j]] == 1) {
                break;
            }
            
            used[s[j]] = 1;
            cur++;
        }
    }

    return max;
}

#define SIZE 13

int main() {
	char* s[SIZE] = {"abcabcbb", 
					"bbbbb", 
					"pwwkew", 
					"aa",
					"939dH6LYXK",
					"iaRVCVUXPo",
					"G4QpOt5LBi",
					"zFjA03yfXn",
					"KkWK7oEM2z",
					"jsu1FrMCUd",
					"FUouTNTzOK",
					"WLpyWoZMPA",
					"pio85sErHe"};

	for (int i = 0; i < SIZE; i++) { 
		printf("String: %s, Longest Substring: %d\n", s[i], lengthOfLongestSubstring(s[i]));
	}

	return 0;
}
