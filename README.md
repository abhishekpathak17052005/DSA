# DSA — C++ Learning Journey

A structured, hands-on collection of Data Structures and Algorithms (DSA) solutions in **C++**, organized by training day and topic. Each solution includes short comments, the core approach, and complexity notes.

## Day 01 — Arrays and Vectors

| # | Problem | Core idea | Time | Learning record |
|---|---|---|---|---|
| [1480](https://leetcode.com/problems/running-sum-of-1d-array/) | [Running Sum of 1d Array](Day-01-Arrays/1480_Running_Sum_of_1D_Array.cpp) | In-place prefix sum | O(n) | Independent first attempt |
| [1920](https://leetcode.com/problems/build-array-from-permutation/) | [Build Array from Permutation](Day-01-Arrays/1920_Build_Array_from_Permutation.cpp) | Double indexing into a permutation | O(n) | Guided solution — revisit |
| [1929](https://leetcode.com/problems/concatenation-of-array/) | [Concatenation of Array](Day-01-Arrays/1929_Concatenation_of_Array.cpp) | Append original values with `push_back` | O(n) amortized | Correct after debugging |
| [1672](https://leetcode.com/problems/richest-customer-wealth/) | [Richest Customer Wealth](Day-01-Arrays/1672_Richest_Customer_Wealth.cpp) | Nested loops and row sums | O(total entries) | Guided solution; accepted 36/36 |
| [1431](https://leetcode.com/problems/kids-with-the-greatest-number-of-candies/) | [Kids With the Greatest Number of Candies](Day-01-Arrays/1431_Kids_With_the_Greatest_Number_of_Candies.cpp) | Running maximum and boolean comparisons | O(n) | Correct after debugging |

**Day 01 summary:** 5 problems studied; 1 completed independently on the first attempt, 2 corrected after debugging guidance, and 2 studied using full guided solutions. This records learning honestly rather than treating every solution as independently solved.

### Important takeaways

- Array and vector indices start at 0; valid indices run from 0 to `n - 1`.
- `nums[nums[i]]` uses the element at `i` as another index.
- Save the original vector length before appending elements in a loop.
- In a 2D vector, the outer loop selects a row and the inner loop visits values in that row.
- Reset a per-row sum **inside** the outer loop; compare it with the overall maximum **after** the inner loop.
- Equality matters: use `>=` when ties should qualify.

### Notes on the code

- Each `.cpp` file contains a **LeetCode-style `class Solution`**. Paste one file's solution into the corresponding LeetCode problem; these files intentionally do not include `main()`.
- Extra memory from a returned copy or vector growth can be O(n) even when the algorithm uses only constant-sized local variables.
- This is a learning record, not a claim that all five problems were independently solved.
- Day 02 is planned around running counters, in-place arrays, and two pointers.
