// LeetCode 1480 — Running Sum of 1d Array
// Topic: Prefix sums | Time: O(n) | Auxiliary space: O(1)
// Learning status: Solved independently on the first attempt.
// Each updated element becomes the sum from index 0 through that index.
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int n = nums.size();

        // Index 0 is already its own prefix sum.
        for (int i = 1; i < n; i++) {
            nums[i] += nums[i - 1];
        }

        return nums;
    }
};
