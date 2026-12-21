#include <vector>
using namespace std;

class Solution {
public:
    int countDigits(int x) {
        if (x == 0) return 0;
        return 1 + countDigits(x / 10);
    }
    int findNumbers(vector<int>& nums) {
        int ret = 0;
        for (int i = 0; i < nums.size(); i++) {
            int digits = countDigits(nums[i]);
            if (digits % 2 == 0) ret++;
        }
        return ret;
    }
};
