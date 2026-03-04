# Elementary Statistics - TCS NQT Practice Guide
## Quick Reference Guide for Fast Revision

---

## 📌 MUST-KNOW FORMULAS (Learn These First!)

### **1. Mean (Average)**
```
Mean = Sum of all values / Number of values
Mean = Σx / n
```

**For Frequency Distribution:**
```
Mean = Σ(f × x) / Σf
where f = frequency, x = value
```

### **2. Median (Middle Value)**
**For odd number of values:** Middle value when arranged in order
**For even number of values:** Average of two middle values

```
Median position = (n + 1) / 2
```

**For Frequency Distribution:**
```
Median = L + [(n/2 - cf) / f] × h
L = Lower boundary of median class
n = Total frequency
cf = Cumulative frequency before median class
f = Frequency of median class
h = Class width
```

### **3. Mode (Most Frequent Value)**
The value that appears most frequently in the dataset.

**For Frequency Distribution:**
```
Mode = L + [(f1 - f0) / (2f1 - f0 - f2)] × h
L = Lower boundary of modal class
f1 = Frequency of modal class
f0 = Frequency of class before modal class
f2 = Frequency of class after modal class
h = Class width
```

### **4. Range**
```
Range = Highest value - Lowest value
```

### **5. Variance & Standard Deviation**
```
Variance (σ²) = Σ(x - mean)² / n

Standard Deviation (σ) = √Variance
```

**Shortcut Formula:**
```
Variance = [Σx² / n] - (mean)²
```

---

## 🎯 QUESTION TYPES & SOLUTIONS

### **TYPE 1: Basic Mean Calculation**
**⭐ Frequency: 35% | Difficulty: Easy | Time: 30 seconds**

**Question 1:**
The marks of 7 students are: 45, 50, 55, 60, 65, 70, 75. Find the mean.

**Solution:**
```
Mean = Sum / Count
Mean = (45 + 50 + 55 + 60 + 65 + 70 + 75) / 7
Mean = 420 / 7 = 60
```
**Answer: 60**

**🔥 TRICK:** For evenly spaced numbers, mean = middle value!

---

**Question 2:**
The average of 5 numbers is 28. If one number 40 is added, what is the new average?

**Solution:**
```
Old sum = 28 × 5 = 140
New sum = 140 + 40 = 180
New average = 180 / 6 = 30
```
**Answer: 30**

**🔥 TRICK:** New Average = [(Old Avg × n) + New Number] / (n + 1)

---

### **TYPE 2: Mean from Frequency Distribution**
**⭐ Frequency: 25% | Difficulty: Medium | Time: 1-2 minutes**

**Question 3:**
Find the mean of the following data:

| Value (x) | Frequency (f) |
|-----------|---------------|
| 10        | 3             |
| 20        | 5             |
| 30        | 7             |
| 40        | 5             |

**Solution:**
```
Create table:
x    f    f×x
10   3    30
20   5    100
30   7    210
40   5    200
--------------
Σf = 20  Σ(f×x) = 540

Mean = Σ(f×x) / Σf = 540 / 20 = 27
```
**Answer: 27**

**🔥 TRICK:** Make a quick table, multiply, add, divide!

---

### **TYPE 3: Median Calculation**
**⭐ Frequency: 20% | Difficulty: Easy-Medium | Time: 1 minute**

**Question 4:**
Find the median of: 12, 15, 18, 20, 22, 25, 30

**Solution:**
```
Already arranged in order
n = 7 (odd)
Median position = (7 + 1) / 2 = 4th position
4th value = 20
```
**Answer: 20**

---

**Question 5:**
Find the median of: 5, 12, 8, 15, 20, 18

**Solution:**
```
Step 1: Arrange in order: 5, 8, 12, 15, 18, 20
Step 2: n = 6 (even)
Step 3: Middle two positions = 3rd and 4th
Step 4: Values = 12 and 15
Step 5: Median = (12 + 15) / 2 = 13.5
```
**Answer: 13.5**

**🔥 TRICK:** 
- Odd n → Middle value
- Even n → Average of two middle values

---

### **TYPE 4: Mode Calculation**
**⭐ Frequency: 15% | Difficulty: Easy | Time: 30 seconds**

**Question 6:**
Find the mode of: 2, 3, 5, 3, 7, 3, 9, 5

**Solution:**
```
Count frequency of each:
2 → 1 time
3 → 3 times (highest)
5 → 2 times
7 → 1 time
9 → 1 time

Mode = 3 (appears most frequently)
```
**Answer: 3**

---

**Question 7:**
Find the mode: 10, 20, 30, 40, 50 (all appear once)

**Solution:**
```
All values appear with same frequency
```
**Answer: No mode**

**🔥 TRICK:** Mode = most frequent value. If all same frequency → No mode

---

### **TYPE 5: Range Calculation**
**⭐ Frequency: 10% | Difficulty: Very Easy | Time: 20 seconds**

**Question 8:**
Find the range of: 15, 22, 18, 30, 25, 12, 28

**Solution:**
```
Highest value = 30
Lowest value = 12
Range = 30 - 12 = 18
```
**Answer: 18**

**🔥 TRICK:** Just subtract: Max - Min

---

### **TYPE 6: Mixed Problems (Mean + Median + Mode)**
**⭐ Frequency: 20% | Difficulty: Medium | Time: 2 minutes**

**Question 9:**
For the data: 5, 8, 8, 12, 15, 20, 20, 20, 25
Find: (a) Mean (b) Median (c) Mode

**Solution:**
```
(a) Mean = (5+8+8+12+15+20+20+20+25) / 9
        = 133 / 9 = 14.78

(b) Median: n = 9 (odd)
    Position = (9+1)/2 = 5th value
    Median = 15

(c) Mode: 20 appears 3 times (most frequent)
    Mode = 20
```
**Answer: Mean=14.78, Median=15, Mode=20**

---

### **TYPE 7: Variance & Standard Deviation (Basic)**
**⭐ Frequency: 5% | Difficulty: Medium-Hard | Time: 2-3 minutes**

**Question 10:**
Find the variance of: 4, 8, 12, 16

**Solution:**
```
Step 1: Mean = (4+8+12+16)/4 = 40/4 = 10

Step 2: Calculate (x - mean)²
(4-10)² = 36
(8-10)² = 4
(12-10)² = 4
(16-10)² = 36

Step 3: Variance = Σ(x-mean)² / n
              = (36+4+4+36) / 4
              = 80 / 4 = 20
```
**Answer: 20**

**Standard Deviation = √20 = 4.47**

**🔥 SHORTCUT TRICK:**
```
Use: Variance = [Σx²/n] - (mean)²

Σx² = 4² + 8² + 12² + 16²
    = 16 + 64 + 144 + 256 = 480

Variance = 480/4 - 10² = 120 - 100 = 20
```

---

### **TYPE 8: Effect of Adding/Removing Values**
**⭐ Frequency: 10% | Difficulty: Medium | Time: 1-2 minutes**

**Question 11:**
The average of 8 numbers is 40. If two numbers 35 and 45 are removed, what is the new average?

**Solution:**
```
Total sum of 8 numbers = 40 × 8 = 320
Sum removed = 35 + 45 = 80
New sum = 320 - 80 = 240
New count = 8 - 2 = 6
New average = 240 / 6 = 40
```
**Answer: 40**

---

**Question 12:**
The mean of 6 numbers is 25. If 5 is added to each number, what is the new mean?

**Solution:**
```
Old mean = 25
When same value added to all numbers, mean increases by that value
New mean = 25 + 5 = 30
```
**Answer: 30**

**🔥 SUPER TRICK:**
- Adding constant to all → Mean increases by that constant
- Multiplying all by constant → Mean multiplies by that constant

---

### **TYPE 9: Weighted Mean (Important!)**
**⭐ Frequency: 15% | Difficulty: Medium | Time: 1-2 minutes**

**Question 13:**
A student scores 80 in Math (weightage 40%), 70 in Science (weightage 35%), and 90 in English (weightage 25%). Find the weighted average.

**Solution:**
```
Weighted Mean = Σ(score × weight) / Σweight

= (80×40 + 70×35 + 90×25) / (40+35+25)
= (3200 + 2450 + 2250) / 100
= 7900 / 100 = 79
```
**Answer: 79**

**🔥 TRICK:** When weights given as %, ensure they add to 100%

---

### **TYPE 10: Finding Missing Value**
**⭐ Frequency: 10% | Difficulty: Medium | Time: 1-2 minutes**

**Question 14:**
The average of 5 numbers is 30. Four numbers are 25, 28, 32, 35. Find the 5th number.

**Solution:**
```
Method 1 (Standard):
Total sum = 30 × 5 = 150
Sum of 4 numbers = 25+28+32+35 = 120
5th number = 150 - 120 = 30

Method 2 (Deviation trick):
Mean = 30
25 is 5 less → -5
28 is 2 less → -2
32 is 2 more → +2
35 is 5 more → +5
Total deviation = 0
5th number = 30
```
**Answer: 30**

---

## 🚀 SPEED TRICKS FOR TCS NQT

### **Trick 1: Evenly Spaced Numbers**
For AP series: Mean = (First + Last) / 2
```
Example: 10, 20, 30, 40, 50
Mean = (10 + 50) / 2 = 30 ✓
```

### **Trick 2: Quick Median for Small Datasets**
If n ≤ 9, just count positions mentally after arranging

### **Trick 3: Assumed Mean Method**
When all numbers are large, assume a middle value as mean
```
Example: 995, 997, 1001, 1003, 1005
Assume mean = 1000
Deviations: -5, -3, +1, +3, +5
Sum of deviations = 1
Actual mean = 1000 + (1/5) = 1000.2
```

### **Trick 4: Variance Shortcut**
```
For any two numbers a and b:
Mean = (a+b)/2
Variance = (a-b)²/4
```

### **Trick 5: Standard Deviation of First n Natural Numbers**
```
SD = √[(n² - 1) / 12]
```

---

## ⏱️ TIME MANAGEMENT STRATEGY

**On Exam Day:**
1. **Basic Mean/Median/Mode** → Solve immediately (30-60 sec)
2. **Frequency Distribution Mean** → Solve if comfortable (1-2 min)
3. **Variance/SD** → Skip if time is short (save for end)
4. **Mixed Problems** → Analyze, solve if 2+ parts are easy

**Golden Rule:** Don't spend >2 minutes on any statistics question!

---

## 📋 PRACTICE CHECKLIST

Before exam, ensure you can solve these in given time:

- [ ] Calculate mean of 5-7 numbers in <30 seconds
- [ ] Find median of arranged numbers in <30 seconds
- [ ] Identify mode in <20 seconds
- [ ] Calculate mean from frequency table in <90 seconds
- [ ] Solve weighted average in <90 seconds
- [ ] Handle add/remove questions in <60 seconds
- [ ] Calculate variance (if needed) in <2 minutes

---

## 🎯 FINAL TIPS for TCS NQT

1. **Formulas:** Memorize Mean, Median formulas only. Mode is just counting.

2. **Calculator:** TCS NQT provides online calculator - use it!

3. **Negative Marking:** -1 for wrong answer. If unsure, eliminate options first.

4. **Common Traps:**
   - Forgetting to arrange data before finding median
   - Confusing mean vs weighted mean
   - Calculation errors in frequency distribution

5. **Easy Marks Strategy:**
   - Always attempt Mean/Median/Mode questions (easy scoring)
   - Skip complex variance questions if time is short
   - Frequency distribution questions give good marks for time invested

---

## 📊 EXPECTED QUESTIONS IN YOUR EXAM

**Most Likely (80% probability):**
- 1 question on basic Mean/Median/Mode
- 1 question on frequency distribution mean

**Moderate Probability (40%):**
- 1 question on weighted average
- 1 question on effect of adding/removing values

**Low Probability (15%):**
- 1 question on variance/SD

**Total Expected:** 1-2 questions (4-7% of Numerical section)

---

## ✅ CONCLUSION

**Is Elementary Statistics important for TCS NQT?**
**YES - MODERATELY HIGH PRIORITY**

- Easy to score
- Less time-consuming than other topics
- Builds on your existing Averages knowledge
- Appears consistently in 70%+ exams

**Investment:** 2-3 hours practice
**Return:** 1-2 guaranteed questions = 3-6 marks

**Recommendation:** Complete this after Number Series and Probability, but BEFORE moving to optional topics like Permutation-Combination or Geometry.

---

**Good Luck! 🎯**
