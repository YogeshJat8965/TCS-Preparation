# TCS NQT CODING CHALLENGE - QUESTION 2

═══════════════════════════════════════════════════════════════════════════════
                            TCS NQT CODING ROUND
═══════════════════════════════════════════════════════════════════════════════

Time Limit: 15 minutes
Language: C++
Marks: 20

═══════════════════════════════════════════════════════════════════════════════

**Problem Statement:**

A cybersecurity company is developing a password strength validator. One of the criteria
for a strong password is that it should be a palindrome when all non-alphabetic characters
are removed and the remaining characters are converted to lowercase.

Write a program to check if a given password satisfies this palindrome criterion.

**Input Format:**
- A single line containing a string S (the password to validate)
- The string may contain uppercase letters, lowercase letters, digits, and special characters

**Output Format:**
- Print "Valid" if the password is a palindrome after removing non-alphabetic characters
  and converting to lowercase
- Print "Invalid" otherwise

**Constraints:**
- 1 ≤ Length of S ≤ 1000
- String contains only ASCII characters

═══════════════════════════════════════════════════════════════════════════════

**Sample Test Case 1:**

Input:
A man, a plan, a canal: Panama

Output:
Valid

Explanation:
After removing non-alphabetic characters and converting to lowercase:
"amanaplanacanalpanama"
This is a palindrome, so output is "Valid"

═══════════════════════════════════════════════════════════════════════════════

**Sample Test Case 2:**

Input:
race a car

Output:
Invalid

Explanation:
After processing: "raceacar"
This is NOT a palindrome, so output is "Invalid"

═══════════════════════════════════════════════════════════════════════════════

**Sample Test Case 3:**

Input:
A1B2C2B1A

Output:
Valid

Explanation:
After removing digits and converting to lowercase: "abcba"
This is a palindrome, so output is "Valid"

═══════════════════════════════════════════════════════════════════════════════

**Instructions:**
1. Open file: my_solution_q2.cpp
2. Write your complete C++ code
3. When ready, type: SUBMIT
4. You will see test results

**Notes:**
- Only consider alphabetic characters (a-z, A-Z)
- Ignore all digits, spaces, and special characters
- Case insensitive comparison
- Read input using getline

═══════════════════════════════════════════════════════════════════════════════

START CODING NOW!

═══════════════════════════════════════════════════════════════════════════════
