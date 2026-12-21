#include <vector>
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int update = 0, maximum = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == 1) {
                update++;
                if (update > maximum) maximum = update;
            } else {
                update = 0;
            }
        }
        return maximum;
    }
};
