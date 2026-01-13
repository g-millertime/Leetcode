/* This program finds the largest area given an n-sized array where each element represents the
height of a vertical line.

Example: The area of the below container is 15. 

	  |
  |   |     | 
| |   |   | |
| | | | | | |
--------------

Input: height = [2,3,1,4,1,2,3], heightSize = 7
Output: 15

*/

int maxArea(int* height, int heightSize) {
    int i = 0, j = heightSize - 1;
    int curDist, maxHeight = 0, cur = 0, max = 0;

    if (heightSize == 2) return (height[0] < height[1]) ? height[0] : height[1];

    // Find tallest container edge
    for (int i = 0; i < heightSize - 1; i++) {
        if (maxHeight < height[i]) maxHeight = height[i];
    }
    
    while (i < j) {
        curDist = j - i;

        // Distance between edges requires the shortest edge to be taller than the tallest edge
        if (curDist < (max / maxHeight)) break; 

        // Calculate area of current container
        cur = (height[i] < height[j]) ? height[i] * curDist : height[j] * curDist;
        if (max < cur) max = cur;

        // Shrink container by smallest edge
        (height[i] < height[j]) ? i++ : j--;
    }
    
    return max;
}

int main() {
	// TODO
	
	return 0;
}
