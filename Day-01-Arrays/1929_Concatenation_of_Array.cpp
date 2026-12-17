// LeetCode 1929 — Concatenation of Array
// Topic: Vectors and push_back | Time: O(n) amortized | Extra growth: O(n)
// Learning status: Correct after debugging guidance (2 attempts).
// Append the original vector's n elements to the same vector.
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size(); // Save the original length before appending.

        for (int i = 0; i < n; i++) {
            // Append the value at index i, not the index itself.
            nums.push_back(nums[i]);
        }

        return nums;
    }
};
