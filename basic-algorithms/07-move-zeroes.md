
# Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
I used a position pointer to keep track of where the next non-zero element should go. I traverse the array and move every non-zero element forward while maintaining the relative order.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
The solution modifies the original array and preserves the order of non-zero elements.
