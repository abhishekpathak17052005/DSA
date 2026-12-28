# DSA — C++ Learning Journey

A structured, hands-on collection of Data Structures and Algorithms (DSA) solutions in **C++**, organized by training day and topic. Approaches and complexity notes are documented in this README; source files are comment-free.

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

## Day 02 — Array Patterns

| Problem | Approach | Time | Auxiliary space | Learning record |
|---|---|---|---|---|
| [485 — Max Consecutive Ones](Day-02-Array-Patterns/485_Max_Consecutive_Ones.cpp) | Running counter and maximum | O(n) | O(1) | Guided |
| [485 — Alternative](Day-02-Array-Patterns/485_Max_Consecutive_Ones_Two_Pointers.cpp) | Two pointers | O(n) | O(1) | Reviewed alternative |
| [1295 — Even Number of Digits](Day-02-Array-Patterns/1295_Find_Numbers_with_Even_Number_of_Digits.cpp) | Recursive digit count | O(n*d) | O(d) | Guided |
| [27 — Remove Element](Day-02-Array-Patterns/27_Remove_Element.cpp) | Read/write pointers | O(n) | O(1) | First attempt |
| [283 — Move Zeroes](Day-02-Array-Patterns/283_Move_Zeroes.cpp) | Two pointers and swap | O(n) | O(1) | First attempt |
| [26 — Remove Duplicates](Day-02-Array-Patterns/26_Remove_Duplicates_from_Sorted_Array.cpp) | Adjacent comparison and compaction | O(n) | O(1) | First attempt |

Day 02: five problems completed, three correct first attempts and two guided solutions. Official LeetCode acceptance is unverified for Day 02. Here d is the maximum digit count.

## Day 03 — Hashing, Bit Manipulation and Searching

| Problem | Approach | Time | Auxiliary space | Learning record |
|---|---|---|---|---|
| [217 — Contains Duplicate](Day-03-Hashing-and-Searching/217_Contains_Duplicate.cpp) | Hash set membership | O(n) average | O(n) | First attempt |
| [136 — Single Number](Day-03-Hashing-and-Searching/136_Single_Number.cpp) | XOR cancellation | O(n) | O(1) | First attempt |
| [268 — Missing Number](Day-03-Hashing-and-Searching/268_Missing_Number.cpp) | Expected sum minus actual sum | O(n) | O(1) | Guided |
| [268 — Alternative](Day-03-Hashing-and-Searching/268_Missing_Number_XOR.cpp) | XOR indices and values | O(n) | O(1) | Reviewed alternative |
| [704 — Binary Search](Day-03-Hashing-and-Searching/704_Binary_Search.cpp) | Halve the sorted search range | O(log n) | O(1) | Guided |
| [1 — Two Sum](Day-03-Hashing-and-Searching/1_Two_Sum.cpp) | Hash map of values and original indices | O(n) average | O(n) | Guided |
| [1 — Alternative](Day-03-Hashing-and-Searching/1_Two_Sum_Brute_Force.cpp) | Check all distinct pairs | O(n²) | O(1) | Reviewed alternative |

**Day 03 summary:** five problems studied; two correct first attempts and three guided solutions. Two alternative approaches are included for revision. Official LeetCode acceptance has not been verified for Day 03.

### Important takeaways

- Use an `unordered_set` to check whether a value has appeared before, and an `unordered_map` to associate values with indices.
- XOR cancels equal pairs: `x ^ x == 0` and `x ^ 0 == x`.
- Missing Number contains distinct values from 0 to n with exactly one missing value; the sum formula or XOR finds it in linear time.
- Binary search requires sorted data. Update the search bounds using `mid`, return the index on success, and return -1 if absent.
- Two Sum (LeetCode 1) is not necessarily sorted and requires original indices. Look up the complement before inserting the current element so that an index is not reused.
- Hash-table operations are O(1) on average, but collisions can make the worst-case time O(n²) for these full traversals.

## Day 04 — Strings and Two Pointers

| Problem | Approach | Time | Auxiliary space | Learning record |
|---|---|---|---|---|
| [344 — Reverse String](Day-04-Two-Pointers/344_Reverse_String.cpp) | Swap opposite characters | O(n) | O(1) | Guided |
| [344 — Built-in alternative](Day-04-Two-Pointers/344_Reverse_String_Built_In.cpp) | `std::reverse` | O(n) | O(1) | Reviewed alternative |
| [125 — Valid Palindrome](Day-04-Two-Pointers/125_Valid_Palindrome.cpp) | Skip non-alphanumeric characters; compare lowercase | O(n) | O(1)* | Guided |
| [125 — Filtered string alternative](Day-04-Two-Pointers/125_Valid_Palindrome_Filtered_String.cpp) | Filter and compare | O(n) | O(n) | Reviewed alternative |
| [977 — Squares of a Sorted Array](Day-04-Two-Pointers/977_Squares_of_a_Sorted_Array.cpp) | Square and sort | O(n log n) | Typically O(log n)* | Independent basic solution |
| [977 — Two-pointer alternative](Day-04-Two-Pointers/977_Squares_of_a_Sorted_Array_Two_Pointers.cpp) | Compare endpoint squares; fill output backwards | O(n) | O(1)* | Guided optimization |
| [167 — Two Sum II](Day-04-Two-Pointers/167_Two_Sum_II.cpp) | Compare endpoint sum with target | O(n) | O(1) | Independent optimal solution |
| [11 — Container With Most Water](Day-04-Two-Pointers/11_Container_With_Most_Water.cpp) | Running maximum; move shorter wall | O(n) | O(1) | Guided |

**Day 04 summary:** five problems studied; two independently solved (one basic and one optimal), three guided. Three alternative implementations are included, including the guided O(n) optimization for 977. Official LeetCode acceptance has not been verified for Day 04.

\* Auxiliary space excludes the returned vector for 977 and the by-value input string copy for the optimal palindrome solution. The sorting implementation determines its stack space.

### Important takeaways

- Strings and character vectors support zero-based indexing. Spaces and punctuation also occupy indices.
- Use `isalnum()` and `tolower()` to compare only letters and digits without case differences.
- `left < right` is appropriate for swapping or comparing distinct pairs; `left <= right` processes the final remaining element when filling sorted squares.
- Sorted Squares: the largest remaining square comes from one endpoint, so fill the output from right to left.
- Two Sum II uses sorted input and returns one-based indices; do not confuse it with the unsorted Two Sum problem.
- Container With Most Water: width is the difference between **indices**; water height is the smaller of the two **values**. Move the shorter wall inward after updating the running maximum. When heights are equal, either wall may move.

## Day 05 — Advanced Two Pointers

| Problem | Approach | Time | Auxiliary space | Learning record |
|---|---|---|---|---|
| [88 — Merge Sorted Array](Day-05-Advanced-Two-Pointers/88_Merge_Sorted_Array.cpp) | Collect valid values, sort, copy back | O((m+n) log(m+n)) | O(m+n) | Independent basic solution |
| [88 — Backward merge](Day-05-Advanced-Two-Pointers/88_Merge_Sorted_Array_Backward.cpp) | Fill the input from the end | O(m+n) | O(1) | Guided optimization |
| [88 — Forward merge](Day-05-Advanced-Two-Pointers/88_Merge_Sorted_Array_Forward.cpp) | Merge into a temporary vector | O(m+n) | O(m+n) | Guided alternative |
| [392 — Is Subsequence](Day-05-Advanced-Two-Pointers/392_Is_Subsequence.cpp) | Advance the matched prefix only on equality | O(|t|) | O(1)* | Guided |
| [345 — Reverse Vowels](Day-05-Advanced-Two-Pointers/345_Reverse_Vowels_of_a_String.cpp) | Vowel membership and opposite pointers | O(n) | O(1)* | Guided |
| [80 — Remove Duplicates from Sorted Array II](Day-05-Advanced-Two-Pointers/80_Remove_Duplicates_from_Sorted_Array_II.cpp) | Compare with the element two positions behind the write pointer | O(n) | O(1) | Independent optimal solution |
| [15 — 3Sum](Day-05-Advanced-Two-Pointers/15_3Sum.cpp) | Sort, fix one element, search pairs, skip duplicates | O(n²) | Typically O(log n)* | Guided |

**Day 05 summary:** five distinct problems studied; two independently solved (88 basic and 80 optimal), three guided. Two additional merge implementations are included. All seven C++17 implementations compiled independently and passed 1,450 local test executions (deterministic edge cases and seeded reference-comparison tests). Official LeetCode acceptance has not been verified for Day 05.

\* Auxiliary space excludes by-value input string copies, returned strings and the 3Sum output. Vowel membership stores a constant-sized set. The sorting implementation determines its stack space; the 3Sum result can require O(n²) space in the worst case.

### Important takeaways

- In-place merge from right to left avoids overwriting unread valid elements of the first array.
- Subsequence matching preserves relative character order; the full first string must be matched, including the empty-string case.
- Use a fixed set of uppercase and lowercase vowels; ensure at least one pointer moves on every iteration.
- To keep at most two duplicates in sorted data, compare the read value with the accepted value at write index minus two.
- For 3Sum, sorting makes pair-search pointer movement predictable. Fix one index, reset both pointers, and move left or right according to the sum.
- Insert three **values** into a two-dimensional vector using `push_back({a, b, c})`. Skip repeated fixed values and repeated pointer values after recording a valid triplet. Equal elements at distinct indices may form a valid triplet.

**Cumulative progress:** 25 distinct problems studied across 5 days, including guided solutions.

