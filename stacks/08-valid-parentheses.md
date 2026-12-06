
# Problem: Valid Parentheses (Easy)

**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
I used a stack to check matching brackets. Opening brackets are pushed onto the stack. When a closing bracket appears, I check whether it matches the most recently opened bracket.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
The solution handles nested brackets, mismatched brackets and empty input.
