char* convert(char* s, int numRows) { 
    size_t len = strlen(s);
    if (numRows == 1 || numRows <= len) return s;

    // Create temporary string for each row
    char temp[1000][1000 + 1];
    int pos[1000]; // To hold length of string for each row
    
    // Initialize values in pos to zero
    memset(pos, 0, sizeof(pos));

    int i = 0, row;

    // Loop through string, s, and assign each character to the string at its designated row
    while (i < len) {
        for (row = 0; row < numRows && i < len; row++) {
            temp[row][pos[row]++] = s[i++];
        }

        // Reverse the direction and exclude last row
        for (row -= 2; row > 0 && i < len; row--) {
            temp[row][pos[row]++] = s[i++];
        }
    }

    // Create a string for res and initialize all characters to null
    char* res = (char*) malloc(len + 1 * sizeof(char));
    memset(res, 0, len + 1);
    
    i = 0;

    // Concatenate strings into larger string
    for (row = 0; row < numRows; row++) {
        temp[row][pos[row]] = '\0'; // null terminate each row
        strcat(res, temp[row]);
    }

    return res;
}
