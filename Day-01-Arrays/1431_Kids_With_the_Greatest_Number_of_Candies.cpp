#include <vector>
using namespace std;

class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> ans;
        int maximum = 0;

        for (int i = 0; i < static_cast<int>(candies.size()); i++) {
            if (candies[i] > maximum) {
                maximum = candies[i];
            }
        }

        for (int j = 0; j < static_cast<int>(candies.size()); j++) {
            if (candies[j] + extraCandies >= maximum) {
                ans.push_back(true);
            } else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};
