/*
### **Problem: Balance Your Investment Portfolio**

You're a financial advisor helping clients balance their investment portfolio. You have a list of stock performance values (positive for gains, negative for losses). 

Your goal is to find all unique combinations of **three stocks** whose combined performance equals **zero** (perfectly balanced portfolio).

**Find all unique triplets in the array that sum to zero.**

---

### **Example:**
```
Input: stocks = [-1, 0, 1, 2, -1, -4]
Output: [[-1, -1, 2], [-1, 0, 1]]

Explanation:
stocks[0] + stocks[1] + stocks[2] = (-1) + 0 + 1 = 0
stocks[0] + stocks[3] + stocks[4] = (-1) + 2 + (-1) = 0
```

---

### **Sample Input & Output:**

```
Input: stocks = [-2, 0, 1, 1, 2]
Output: [[-2, 0, 2], [-2, 1, 1]]

Explanation:
Triplet 1: -2 + 0 + 2 = 0
Triplet 2: -2 + 1 + 1 = 0
```

---
### **Constraints:**
- 3 <= stocks.length <= 3000
- -100000 <= stocks[i] <= 100000
- Return only **unique** triplets (no duplicates)
- The order of triplets and elements within triplets doesn't matter

---

### **Your Task:**

Implement: `find_balanced_portfolio(stocks) -> List[List[int]]`

Returns a list of all unique triplets that sum to zero.

---

### **Hint:**

**Two Pointer Approach:**
1. Sort the array first
2. Fix one stock (first element)
3. Use two pointers on the remaining array to find pairs that sum to negative of fixed element
4. Skip duplicates to ensure unique triplets
*/