// LeetCode 1920 — Build Array from Permutation
// Topic: Array indexing | Time: O(n) | Output space: O(n)
// Learning status: Guided solution; revisit without notes.
// For each index i, look up nums[i], then look up nums[nums[i]].
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);

        for (int i = 0; i < n; i++) {
            // Double indexing uses the original permutation values.
            ans[i] = nums[nums[i]];
        }

        return ans;
    }
};
