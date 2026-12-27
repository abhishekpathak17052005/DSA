#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> square;
        int x = 0;
        for (int i = 0; i < nums.size(); i++) {
            x = nums[i] * nums[i];
            square.push_back(x);
        }
        sort(square.begin(), square.end());
        return square;
    }
};
