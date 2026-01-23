/* Given an input string, s, and a pattern, p, this program implements 
regular expression matching support for '.' and '*' where:

- '.' Matches any single character
- '*' Matches zero or more of the preceding element.

The matching covers the entire input string (no partial matches).

*/

#include <stdio.h>
#include <stdbool.h>
#include <string.h>

/* TODO: Make more efficient

1. Tokenize strings and match whole strings instead of each character

*/

bool isMatch(char* s, char* p) {
	char cur, next;
	bool hasMatch = 0;

	// Both pattern and string are empty, must match	
	if (!s[0] && !p[0]) return true;

	// Either pattern or string is empty but not the other, must not match.
	if ((s[0] != '\0' && p[0] == '\0')) return false;

	cur = p[0];
	next = p[1] ? p[1] : '\0';

	// Look ahead to determine if we need to match * (zero or more of the current char)
	switch (next) {
		case '*':
			int i = 0;
			while (i < strlen(s) && (cur == s[i] || cur == '.')) {
				hasMatch += isMatch(s + i++, p + 2);
			}
			hasMatch += isMatch(s + i, p + 2);
			break;
	
		default:
			// s is empty or cannot match a character
			if (s[0] == '\0' || (cur != '.' && cur != s[0])) return false;
			hasMatch += isMatch(s + 1, p + 1);
	}	
	
	return hasMatch;
}

int main(int argc, char** argv) {
	FILE* file = fopen(argv[1], "r");
	char* line = NULL;
	size_t len = 0;
	ssize_t read;

	if (file == NULL) {
		perror("Error in opening file.");
		return 1;
	}	

	const char delimeters[] = " \t\r\n";
	
	while ((read = getline(&line, &len, file)) != -1) {
		char* s = strtok(line, delimeters);
		char* p = strtok(NULL, delimeters);
		char* res = strtok(NULL, delimeters);
		char* match = isMatch(s, p) ? "TRUE" : "FALSE";
		
		printf("String: %-20s Pattern: %-20s Expected: %-10s Result: %-10s\n", s, p, res, match); 
	}
	
	fclose(file);
	return 0;
}
