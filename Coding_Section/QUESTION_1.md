# TCS NQT CODING CHALLENGE - QUESTION 1

═══════════════════════════════════════════════════════════════════════════════
                            TCS NQT CODING ROUND
═══════════════════════════════════════════════════════════════════════════════

Time Limit: 15 minutes
Language: C++
Marks: 20

═══════════════════════════════════════════════════════════════════════════════

**Problem Statement:**

A warehouse management system tracks product IDs in their inventory. Due to a system
glitch, some product IDs got duplicated in the database. The warehouse manager needs
to identify and remove all duplicate product IDs from the inventory list while keeping
the first occurrence of each product ID in the original order.

Write a program to help the warehouse manager clean up the inventory by removing
duplicate product IDs.

**Input Format:**
- First line contains an integer N, representing the number of product IDs in the system.
- Next N lines contain integers representing the product IDs (one per line).

**Output Format:**
- Print the product IDs after removing duplicates, in the order of their first appearance.
- Each product ID should be printed on a separate line.

**Constraints:**
- 1 ≤ N ≤ 1000
- 1 ≤ Product ID ≤ 10^6
- Product IDs are positive integers

═══════════════════════════════════════════════════════════════════════════════

**Sample Test Case 1:**

Input:
8
101
203
101
405
203
607
405
809

Output:
101
203
405
607
809

Explanation:
Product IDs 101, 203, and 405 appeared multiple times. Only their first 
occurrences are kept in the output.

═══════════════════════════════════════════════════════════════════════════════

**Sample Test Case 2:**

Input:
6
50
60
70
80
90
100

Output:
50
60
70
80
90
100

Explanation:
All product IDs are unique, so all are included in the output in the same order.

═══════════════════════════════════════════════════════════════════════════════

**Sample Test Case 3:**

Input:
5
100
100
100
100
100

Output:
100

Explanation:
All product IDs are the same. Only the first occurrence is kept.

═══════════════════════════════════════════════════════════════════════════════

**Instructions:**
1. Open file: my_solution.cpp
2. Write your complete C++ code
3. When ready, type: SUBMIT
4. You will see test results

**Notes:**
- Read all inputs as specified
- Print outputs in exact format (one per line)
- Handle all edge cases
- No extra spaces or characters in output

═══════════════════════════════════════════════════════════════════════════════

START CODING NOW! Timer starts when you begin.

═══════════════════════════════════════════════════════════════════════════════
