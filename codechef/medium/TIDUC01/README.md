# TIDUC01

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Chef Computes Palindrome Partitioning

Chef has a string and wants to cut it into substrings such that every substring is a palindrome. Chef wants to minimize the number of cuts needed to achieve this. Help Chef find the minimum number of cuts required so that each part of the partitioned string is a palindrome.

Chef needs your help to write a function that, given the input string, returns the smallest number of cuts needed to partition the string into palindromic substrings.

## Function Declaration
### Function Name

$findMinimumCuts$ - This function calculates the minimum number of cuts needed to partition a given text into palindromic substrings.

### Parameters
- $inputString$ (string): The text to be partitioned into palindromic substrings. It consists of lowercase English letters only.
### Return Value
- Returns an integer $integerResult$ representing the minimum cuts required.
- The output is a non-negative integer indicating the smallest number of cuts needed.
## Input Format
- The first line contains a single integer $T$ — the number of test cases.
- Each of the next $T$ lines contains a string $inputString$ representing Chef's text.
## Output Format
- For each test case, print a single line containing the minimum number of cuts required to partition the given string into palindromic substrings.
## Constraints
- $1 \leq T \leq 10^5$
- $1 \leq |inputString| \leq 2000$
- Each $inputString$ consists of lowercase English letters only.
### Sample 1:
Input
Output
```
4
a
racecar
aabbbaa
abcde
```
```
0
0
0
4
```
### Explanation:
- t=1: "a" is already a palindrome, so 0 cuts needed.
- t=2: "racecar" is a palindrome, so 0 cuts needed.
- t=3: "aabbbaa" already a palindrome, so 0 cuts needed.
- t=4: "abcde" has no palindromic substrings longer than 1, so 4 cuts needed to isolate each character.
### Sample 2:
Input
Output
```
3
abba
banana
abcba
```
```
0
1
0
```
### Explanation:
- For "abba": The entire string is already a palindrome, so no cuts are needed. Output is 0.
- For "banana": Minimum cuts are 1, splitting as "b" | "anana" where "anana" is a palindrome.
- For "abcba": The whole string is a palindrome itself, so zero cuts are required. Output is 0.

## Solution

**Language:** C++  
**Runtime:** 0.03 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T08:50:18.131Z  

```cpp
int findMinimumCuts(string inputString) {
    int n = static_cast<int>(inputString.size());
    if (n <= 1) return 0;

    vector<int> cuts(n + 1);
    for (int i = 0; i <= n; ++i) {
        cuts[i] = i - 1; // cuts[0] = -1 so cuts[r + 1] = 0 when l == 0
    }

    auto expand = [&](int left, int right) {
        while (left >= 0 && right < n && inputString[left] == inputString[right]) {
            cuts[right + 1] = min(cuts[right + 1], cuts[left] + 1);
            --left;
            ++right;
        }
    };

    for (int center = 0; center < n; ++center) {
        expand(center, center);     // odd-length palindromes
        expand(center, center + 1); // even-length palindromes
    }

    return cuts[n];
}
```

---

[View on CodeChef](https://www.codechef.com/problems/TIDUC01)