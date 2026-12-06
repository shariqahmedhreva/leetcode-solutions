
# Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
I used a frequency counting array to count the characters in both strings. I increment the count for the first string and decrement it for the second string. If all counts are zero, the strings are anagrams.

### Complexity
- Time: O(n)
- Space: O(1), fixed-size character array

### Notes
Both strings must have the same length and character frequencies.
