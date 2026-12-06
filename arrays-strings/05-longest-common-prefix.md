
# Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
I compare the characters of all strings from left to right. Whenever a mismatch or the end of a string is reached, I return the common prefix found so far.

### Complexity
- Time: O(S), where S is the total number of characters compared
- Space: O(m), where m is the prefix length

### Notes
If there is no common prefix, the function returns an empty string.
