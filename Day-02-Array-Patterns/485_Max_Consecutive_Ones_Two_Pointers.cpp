#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int l = 0, r = 0, count = 0;
        while (r < nums.size()) {
            if (nums[r] == 0) {
                l = r + 1;
            } else {
                int maxi = r - l + 1;
                count = max(maxi, count);
            }
            r++;
        }
        return count;
    }
};
